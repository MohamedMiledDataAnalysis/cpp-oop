#include <iostream>
#include "draw/drawing.h"

// TODO: Frame: the outline only

int main()
{
    Drawing d;
    d.add(std::make_unique<Frame>(0, 0, 4, 3, '+'));
    std::cout << d.render(4, 3);
}
