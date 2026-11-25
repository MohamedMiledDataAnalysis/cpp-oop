#include <iostream>
#include <sstream>
#include "draw/drawing.h"
#include "draw/factory.h"

std::string summary(const ShapeList& shapes)
{
    std::ostringstream out;
    for (const auto& s : shapes) {
        out << s->name() << " " << s->area() << "\n";
    }
    return out.str();
}

int main()
{
    ShapeList v;
    v.push_back(make_shape("rect 0 0 2 3 #"));
    v.push_back(make_shape("hline 0 0 4 -"));
    std::cout << summary(v);
}
