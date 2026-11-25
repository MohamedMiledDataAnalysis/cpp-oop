#include <iostream>
#include <vector>

class Clock {
public:
    Clock() = default;                    // midnight
    Clock(int h, int m) : minutes_of_day_{h * 60 + m} {}
    int minutes_of_day() const { return minutes_of_day_; }
private:
    int minutes_of_day_ = 0;
};

int main()
{
    Clock a;
    Clock b{1, 15};
    std::vector<Clock> alarms(2);         // needs Clock()
    std::cout << a.minutes_of_day() << " "
              << b.minutes_of_day() << " " << alarms.size()
              << "\n";
}
