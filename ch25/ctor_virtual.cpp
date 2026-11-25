#include <iostream>
#include <string>

class Shape {
public:
    Shape() { std::cout << "building " << name() << "\n"; }
    virtual ~Shape() = default;
    virtual std::string name() const { return "shape"; }
};

class Circle : public Shape {
public:
    Circle() { std::cout << "built " << name() << "\n"; }
    std::string name() const override { return "circle"; }
};

int main()
{
    Circle c;
}
