#include <iostream>

int square(int n)
{
    return n * n;
}

double average(double a, double b)
{
    return (a + b) / 2;
}

int main()
{
    int result = square(3) + square(4);
    std::cout << result << "\n";
    std::cout << average(7, 8) << "\n";
    std::cout << square(square(2)) << "\n";
}
