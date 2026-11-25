#include <chrono>
#include <iostream>

int days_late(std::chrono::year_month_day due,
              std::chrono::year_month_day returned)
{
    auto diff = std::chrono::sys_days{returned}
                - std::chrono::sys_days{due};
    return std::max(0, static_cast<int>(diff.count()));
}

int main()
{
    using namespace std::chrono;
    year_month_day due{2026y, November, 28d};
    year_month_day back{2026y, December, 3d};
    std::cout << days_late(due, back) << " days late\n";
}
