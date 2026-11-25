#include <iostream>
#include <string>

class Shape {
public:
    virtual ~Shape() = default;
    virtual std::string name() const { return "shape"; }
};

class Circle : public Shape {
public:
    std::string name() const final { return "circle"; }
};

class Point final : public Shape {
public:
    std::string name() const override { return "point"; }
};

int main()
{
    Circle c;
    Point p;
    const Shape& a = c;
    const Shape& b = p;
    std::cout << a.name() << " " << b.name() << "\n";
}
