#include <iostream>
#include <stdexcept>

// TODO: Rectangle with checks and a delegating default

int main()
{
    Rectangle unit;
    Rectangle room{4, 3};
    std::cout << unit.area() << " " << room.area() << "\n";
}
