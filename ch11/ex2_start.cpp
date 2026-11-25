#include <iostream>

// TODO: write Volume

int main()
{
    Volume v;
    for (int i = 0; i < 12; ++i) { v.up(); }
    for (int i = 0; i < 3; ++i) { v.down(); }
    std::cout << v.level() << "\n";
}
