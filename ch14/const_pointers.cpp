#include <iostream>

int main()
{
    int a = 1;
    int b = 2;

    const int* p1 = &a;   // the int is read-only through p1
    p1 = &b;              // ok: p1 may point elsewhere

    int* const p2 = &a;   // p2 always points to a
    *p2 = 10;             // ok: a may change through p2

    const int* const p3 = &b;   // neither
    std::cout << *p1 << " " << a << " " << *p3 << "\n";
}
