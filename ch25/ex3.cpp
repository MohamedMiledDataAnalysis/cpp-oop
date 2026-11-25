#include <iostream>
#include <memory>
#include <vector>

struct Shape {
    virtual ~Shape() = default;
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};

struct Circle : Shape {
    double r;
    explicit Circle(double radius) : r{radius} {}
    double area() const override { return 3.14159 * r * r; }
    double perimeter() const override { return 2 * 3.14159 * r; }
};

struct Square : Shape {
    double s;
    explicit Square(double side) : s{side} {}
    double area() const override { return s * s; }
    double perimeter() const override { return 4 * s; }
};

int main()
{
    std::vector<std::unique_ptr<Shape>> v;
    v.push_back(std::make_unique<Circle>(1));
    v.push_back(std::make_unique<Square>(2));
    for (const auto& s : v) {
        std::cout << s->area() << " " << s->perimeter() << "\n";
    }
}
