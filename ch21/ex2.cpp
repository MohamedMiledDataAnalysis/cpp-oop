#include <iostream>
#include <memory>
#include <vector>

struct Shape {
    double side;
    double area() const { return side * side; }
};

std::unique_ptr<Shape> make_square(double side)
{
    return std::make_unique<Shape>(Shape{side});
}

int main()
{
    std::vector<std::unique_ptr<Shape>> shapes;
    for (double s : {1.0, 2.0, 3.0}) {
        shapes.push_back(make_square(s));
    }
    double total = 0;
    for (const auto& p : shapes) {
        total += p->area();
    }
    std::cout << total << "\n";
}
