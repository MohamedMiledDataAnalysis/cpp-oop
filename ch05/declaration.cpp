#include <iostream>

int square(int n);    // declaration: "this exists"

int main()
{
    std::cout << square(4) << "\n";
}

int square(int n)     // definition: the body
{
    return n * n;
}
