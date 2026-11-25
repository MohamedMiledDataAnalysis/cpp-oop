#include <iostream>

class Shape {
public:
    virtual ~Shape() = default;
    // TODO: perimeter as a pure virtual function
};

class Rectangle : public Shape {
public:
    Rectangle(double w, double h) : w_{w}, h_{h} {}
    // TODO: implement it
private:
    double w_;
    double h_;
};

int main()
{
    Rectangle r{4, 3};
    const Shape& s = r;
    std::cout << s.perimeter() << "\n";
}
