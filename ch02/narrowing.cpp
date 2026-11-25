#include <iostream>

int main()
{
    int a = 7.9;     // accepted: a becomes 7
    int b{7.9};      // refused
    std::cout << a << b << "\n";
}
