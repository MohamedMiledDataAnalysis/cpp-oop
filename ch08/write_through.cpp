#include <iostream>

int main()
{
    int a = 5;
    int b = 20;
    int* p = &a;
    *p = 9;          // writes into a
    p = &b;          // p now points to b
    *p += 1;         // writes into b
    std::cout << a << " " << b << "\n";
}
