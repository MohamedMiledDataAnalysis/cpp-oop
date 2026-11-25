#include <iostream>
#include <memory>
#include <vector>

struct Shape {
    virtual ~Shape() = default;
};
struct Circle : Shape {
    double radius = 1.5;
};
struct Square : Shape {};

int main()
{
    std::vector<std::unique_ptr<Shape>> v;
    v.push_back(std::make_unique<Circle>());
    v.push_back(std::make_unique<Square>());
    for (const auto& s : v) {
        if (auto* c = dynamic_cast<const Circle*>(s.get())) {
            std::cout << "circle of radius " << c->radius << "\n";
        } else {
            std::cout << "not a circle\n";
        }
    }
}
