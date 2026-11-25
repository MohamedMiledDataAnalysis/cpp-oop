#include <iostream>

int g(int c)
{
    std::cout << "g starts\n";
    return c * 10;
}

int f(int b)
{
    std::cout << "f starts\n";
    int r = g(b + 1);
    std::cout << "f gets " << r << "\n";
    return r + 1;
}

int main()
{
    int a = 1;
    int result = f(a);
    std::cout << "main gets " << result << "\n";
}
