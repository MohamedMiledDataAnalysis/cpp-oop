#include <chrono>
#include <iostream>

// TODO: days late with std::chrono

int main()
{
    using namespace std::chrono;
    year_month_day due{2026y, November, 28d};
    year_month_day back{2026y, December, 3d};
    std::cout << days_late(due, back) << " days late\n";
}
