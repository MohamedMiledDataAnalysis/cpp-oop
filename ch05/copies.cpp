#include <iostream>

void add_one(int n)
{
    n = n + 1;
    std::cout << "inside: n = " << n << "\n";
}

int main()
{
    int x = 5;
    add_one(x);
    std::cout << "after: x = " << x << "\n";
}
