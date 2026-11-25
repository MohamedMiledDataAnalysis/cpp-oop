#include <iostream>

int main()
{
    int a = 3;
    int b = 8;
    int keep = a;
    a = b;
    b = keep;
    std::cout << "a = " << a << ", b = " << b << "\n";
}
