#include <iomanip>
#include <iostream>
#include <string>

void print_row(std::string name, double price)
{
    std::cout << std::left << std::setw(10) << name
              << std::right << std::setw(6) << price << "\n";
}

int main()
{
    std::cout << std::fixed << std::setprecision(2);
    print_row("Tea", 2.5);
    print_row("Coffee", 3.0);
    print_row("Cake", 4.25);
}
