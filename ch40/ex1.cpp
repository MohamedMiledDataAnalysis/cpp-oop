#include <iostream>
#include <memory>
#include <sstream>
#include <stdexcept>
#include <string>

struct Shape {
    virtual ~Shape() = default;
    virtual double area() const = 0;
};
struct Square : Shape {
    double s;
    explicit Square(double side) : s{side} {}
    double area() const override { return s * s; }
};
struct Triangle : Shape {
    double b, h;
    Triangle(double base, double height) : b{base}, h{height} {}
    double area() const override { return b * h / 2; }
};

std::unique_ptr<Shape> make_shape(const std::string& line)
{
    std::istringstream in{line};
    std::string kind;
    in >> kind;
    double a = 0;
    in >> a;
    if (kind == "square") { return std::make_unique<Square>(a); }
    if (kind == "triangle") {
        double h = 0;
        in >> h;
        return std::make_unique<Triangle>(a, h);
    }
    throw std::invalid_argument("unknown shape: " + kind);
}

int main()
{
    std::cout << make_shape("triangle 4 3")->area() << "\n";
}
