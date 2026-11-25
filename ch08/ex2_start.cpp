#include <iostream>

// TODO: write swap_ptr

int main()
{
    int x = 3;
    int y = 8;
    swap_ptr(&x, &y);
    std::cout << x << " " << y << "\n";
}
