#include <iostream>
#include <string>
#include "drawing.h"
#include "factory.h"

int main()
{
    Drawing d;
    for (std::string line : {"rect 1 1 6 3 #", "circle 13 3 2 o",
                             "hline 0 6 20 -"}) {
        d.add(make_shape(line));
    }
    auto house = std::make_unique<Group>();
    house->add(make_shape("rect 0 0 3 2 H"));
    house->add(make_shape("hline 0 2 3 ="));
    house->move_by(16, 1);
    d.add(std::move(house));

    std::cout << d.render(20, 7);
    std::cout << "total area " << d.total_area() << "\n";

    Drawing copy = d;
    copy.move_all(-1, 0);
    std::cout << copy.render(20, 7).substr(0, 21);
    try {
        d.add(make_shape("triangle 1 2 3"));
    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
}
