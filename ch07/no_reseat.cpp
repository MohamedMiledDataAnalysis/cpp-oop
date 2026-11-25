#include <iostream>

int main()
{
    int a = 1;
    int& r = a;
    int b = 9;
    r = b;        // copies 9 into a; r still refers to a
    b = 0;
    std::cout << a << " " << b << " " << r << "\n";
}
