#include <iostream>
#include "rectangle.h"

int main()
{
    Rectangle r{4, 3};
    std::cout << r.area() << " " << r.perimeter() << "\n";
}
