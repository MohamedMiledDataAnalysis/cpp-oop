#include <iostream>

void add_one(int& n)
{
    n = n + 1;
}

void swap_values(int& x, int& y)
{
    int keep = x;
    x = y;
    y = keep;
}

int main()
{
    int a = 5;
    int b = 8;
    add_one(a);
    swap_values(a, b);
    std::cout << "a = " << a << ", b = " << b << "\n";
}
