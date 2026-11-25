#include <iostream>
#include <istream>
#include <sstream>
#include <string>
#include "draw/drawing.h"
#include "draw/factory.h"

std::unique_ptr<Shape> read_shape(std::istream& in,
                                  const std::string& first)
{
    if (first != "group") { return make_shape(first); }
    auto g = std::make_unique<Group>();
    std::string line;
    while (std::getline(in, line) && line != "end") {
        g->add(read_shape(in, line));
    }
    return g;
}

int main()
{
    std::istringstream text{"group\nrect 0 0 2 1 #\nhline 0 1 3 -\nend\n"};
    std::string line;
    Drawing d;
    while (std::getline(text, line)) { d.add(read_shape(text, line)); }
    std::cout << d.render(3, 2) << d.total_area() << "\n";
}
