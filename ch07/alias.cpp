#include <iostream>

int main()
{
    int a = 1;
    int& r = a;
    r = 5;
    std::cout << "a = " << a << ", r = " << r << "\n";
    a = 7;
    std::cout << "a = " << a << ", r = " << r << "\n";
    std::cout << std::boolalpha << (&a == &r) << "\n";
}
