#include <iostream>

void swap_ptr(int* a, int* b)
{
    int keep = *a;
    *a = *b;
    *b = keep;
}

int main()
{
    int x = 3;
    int y = 8;
    swap_ptr(&x, &y);
    std::cout << x << " " << y << "\n";
}
