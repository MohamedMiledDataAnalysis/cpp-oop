#include <iomanip>
#include <iostream>

int main()
{
    std::cout << std::fixed << std::setprecision(2);
    std::cout << std::left << std::setw(10) << "Tea"
              << std::right << std::setw(6) << 2.5 << "\n";
    std::cout << std::left << std::setw(10) << "Coffee"
              << std::right << std::setw(6) << 3.0 << "\n";
    std::cout << std::left << std::setw(10) << "Cake"
              << std::right << std::setw(6) << 4.25 << "\n";
}
