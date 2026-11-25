#include <algorithm>
#include <iostream>
#include "draw/drawing.h"
#include "draw/factory.h"

// TODO: draw largest first

int main()
{
    ShapeList v;
    v.push_back(make_shape("rect 1 0 1 1 x"));
    v.push_back(make_shape("rect 0 0 3 1 #"));
    std::cout << render_sorted(v, 3, 1);
}
