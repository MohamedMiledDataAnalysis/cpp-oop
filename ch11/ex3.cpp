#include <iostream>
#include <string>

class Clock {
public:
    // invariant: 0 <= minutes_of_day_ < 24 * 60
    void add_minutes(int m)
    {
        const int day = 24 * 60;
        int total = (minutes_of_day_ + m) % day;
        minutes_of_day_ = (total + day) % day;
    }

    std::string text() const
    {
        int h = minutes_of_day_ / 60;
        int m = minutes_of_day_ % 60;
        return two_digits(h) + ":" + two_digits(m);
    }

private:
    int minutes_of_day_ = 23 * 60 + 50;

    static std::string two_digits(int n)
    {
        return (n < 10 ? "0" : "") + std::to_string(n);
    }
};

int main()
{
    Clock c;
    c.add_minutes(25);
    std::cout << c.text() << "\n";
}
