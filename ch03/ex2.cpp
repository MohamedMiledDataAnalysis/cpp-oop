#include <iomanip>
#include <iostream>

int main()
{
    const double km_per_mile = 1.609344;
    double km = 0.0;
    std::cin >> km;
    std::cout << km << " km = " << std::fixed
              << std::setprecision(3) << km / km_per_mile
              << " miles\n";
}
