#include <iostream>
#include "draw/drawing.h"

// TODO: VLine

int main()
{
    Drawing d;
    d.add(std::make_unique<VLine>(1, 0, 3, '|'));
    std::cout << d.render(3, 3);
}
