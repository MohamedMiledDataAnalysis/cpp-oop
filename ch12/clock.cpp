#include <iostream>

class Clock {
public:
    Clock(int h, int m)
        : minutes_of_day_{h * 60 + m}
    {
        std::cout << "Clock created\n";
    }

    int hours() const { return minutes_of_day_ / 60; }
    int minutes() const { return minutes_of_day_ % 60; }

private:
    int minutes_of_day_;
};

int main()
{
    Clock c{9, 30};
    std::cout << c.hours() << ":" << c.minutes() << "\n";
}
