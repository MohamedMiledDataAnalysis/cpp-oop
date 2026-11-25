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
    // TODO: catch the exception
    std::cout << divide(1, 0) << "\n";
}
