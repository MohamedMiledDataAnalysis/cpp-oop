#include <iostream>

int cube(int n)
{
    return n * n * n;
}

int main()
{
    std::cout << cube(3) << " " << cube(4) << "\n";
}
