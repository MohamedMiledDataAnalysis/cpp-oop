#include <iomanip>
#include <iostream>

int main()
{
    double third = 1.0 / 3;
    std::cout << third << "\n";
    std::cout << std::setprecision(3) << third << "\n";
    std::cout << std::fixed << std::setprecision(2);
    std::cout << third << "\n";
    std::cout << 2.5 << " and " << 10.0 << "\n";
    std::cout << "[" << std::setw(8) << 42.0 << "]\n";
    std::cout << "[" << std::left << std::setw(8) << "Tea"
              << "]\n";
}
