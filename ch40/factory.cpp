#include <iostream>
#include <memory>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
};

class Circle : public Shape {
public:
    explicit Circle(double r) : r_{r} {}
    double area() const override { return 3.14159 * r_ * r_; }
private:
    double r_;
};

class Square : public Shape {
public:
    explicit Square(double s) : s_{s} {}
    double area() const override { return s_ * s_; }
private:
    double s_;
};

std::unique_ptr<Shape> make_shape(const std::string& line)
{
    std::istringstream in{line};
    std::string kind;
    double size = 0;
    in >> kind >> size;
    if (kind == "circle") { return std::make_unique<Circle>(size); }
    if (kind == "square") { return std::make_unique<Square>(size); }
    throw std::invalid_argument("unknown shape: " + kind);
}

int main()
{
    std::vector<std::unique_ptr<Shape>> shapes;
    for (std::string line : {"circle 1", "square 3"}) {
        shapes.push_back(make_shape(line));
    }
    for (const auto& s : shapes) { std::cout << s->area() << "\n"; }
}
