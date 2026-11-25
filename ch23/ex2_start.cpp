#include <iostream>
#include <string>
#include <utility>

// TODO: Shape, Circle, Square

int main()
{
    Circle c{1};
    Square s{2};
    std::cout << c.name() << " " << c.area() << "\n"
              << s.name() << " " << s.area() << "\n";
}
