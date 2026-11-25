#include <iostream>
#include <stdexcept>

double divide(double a, double b)
{
    if (b == 0) {
        throw std::invalid_argument("denominator is 0");
    }
    return a / b;
}

int main()
{
    try {
        std::cout << divide(1, 0) << "\n";
    } catch (const std::exception& e) {
        std::cout << "error: " << e.what() << "\n";
    }
}
