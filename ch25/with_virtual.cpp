#include <iostream>
#include <string>

class Shape {
public:
    virtual ~Shape() = default;
    virtual std::string describe() const { return "a shape"; }
};

class Circle : public Shape {
public:
    std::string describe() const override { return "a circle"; }
};

class Square : public Shape {
public:
    std::string describe() const override { return "a square"; }
};

void show(const Shape& s) { std::cout << s.describe() << "\n"; }

int main()
{
    Circle c;
    Square q;
    Shape plain;
    show(c);
    show(q);
    show(plain);
}
