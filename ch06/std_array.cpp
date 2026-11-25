#include <array>
#include <iostream>

int main()
{
    std::array<int, 12> days{31, 28, 31, 30, 31, 30,
                             31, 31, 30, 31, 30, 31};
    int total = 0;
    for (int d : days) {
        total += d;
    }
    std::cout << days.size() << " months, " << total
              << " days\n";
}
