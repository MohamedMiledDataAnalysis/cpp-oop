#include <iostream>
#include <sstream>
#include "draw/drawing.h"
#include "draw/factory.h"

// TODO: summary as a free function over a ShapeList

int main()
{
    ShapeList v;
    v.push_back(make_shape("rect 0 0 2 3 #"));
    v.push_back(make_shape("hline 0 0 4 -"));
    std::cout << summary(v);
}
