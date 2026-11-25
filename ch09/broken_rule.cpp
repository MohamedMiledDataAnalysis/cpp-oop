#include <iostream>

struct Rectangle {
    double width;
    double height;
    double area() const { return width * height; }
};

int main()
{
    Rectangle r{4, 3};
    r.width = -2;               // nothing stops this
    std::cout << r.area() << "\n";
}
