#include <algorithm>
#include <iostream>
#include "draw/drawing.h"
#include "draw/factory.h"

std::string render_sorted(ShapeList& shapes, int w, int h)
{
    std::ranges::sort(shapes, std::ranges::greater{},
                      [](const auto& s) { return s->area(); });
    Canvas c{w, h};
    for (const auto& s : shapes) { s->draw(c); }
    return c.render();
}

int main()
{
    ShapeList v;
    v.push_back(make_shape("rect 1 0 1 1 x"));
    v.push_back(make_shape("rect 0 0 3 1 #"));
    std::cout << render_sorted(v, 3, 1);
}
