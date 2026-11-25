#include <iostream>

// TODO: give double_it a parameter that changes x
void double_it(int n)
{
    n = n * 2;
}

int main()
{
    int x = 7;
    double_it(x);
    std::cout << x << "\n";
}
