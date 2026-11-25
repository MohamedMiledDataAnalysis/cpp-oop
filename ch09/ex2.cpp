#include <iostream>

struct Time {
    int hours;
    int minutes;
    int total_minutes() const
    {
        return hours * 60 + minutes;
    }
};

int main()
{
    Time t{2, 15};
    std::cout << t.total_minutes() << "\n";
}
