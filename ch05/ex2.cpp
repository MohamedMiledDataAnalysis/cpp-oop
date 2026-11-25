#include <iostream>

double celsius_to_fahrenheit(double c)
{
    return c * 9 / 5 + 32;
}

int main()
{
    std::cout << celsius_to_fahrenheit(0) << " "
              << celsius_to_fahrenheit(100) << "\n";
}
