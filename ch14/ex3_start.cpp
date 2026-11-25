#include <iostream>
#include <vector>

// TODO: write Statistics with a mutable cache

int main()
{
    Statistics s;
    s.add(2);
    s.add(4);
    std::cout << s.average() << " " << s.average() << " ";
    s.add(9);
    std::cout << s.average() << " (" << s.computations()
              << " computations)\n";
}
