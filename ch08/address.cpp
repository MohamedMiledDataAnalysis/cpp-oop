#include <iostream>

int main()
{
    int a = 5;
    int* p = &a;
    std::cout << "a  = " << a << "\n";
    std::cout << "*p = " << *p << "\n";
    std::cout << std::boolalpha << (p == &a) << "\n";
}
