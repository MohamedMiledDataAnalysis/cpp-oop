#include <iostream>
#include <stdexcept>

class Clock {
public:
    Clock(int h, int m) : minutes_of_day_{h * 60 + m}
    {
        if (h < 0 || h > 23) {
            throw std::invalid_argument("hours must be 0-23");
        }
        if (m < 0 || m > 59) {
            throw std::invalid_argument(
                "minutes must be 0-59");
        }
    }
    int minutes_of_day() const { return minutes_of_day_; }
private:
    int minutes_of_day_;
};

int main()
{
    Clock ok{7, 45};
    std::cout << ok.minutes_of_day() << "\n";
    Clock bad{7, 75};
    std::cout << "never printed\n";
}
