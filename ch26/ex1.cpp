#include <iostream>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double perimeter() const = 0;
};

class Rectangle : public Shape {
public:
    Rectangle(double w, double h) : w_{w}, h_{h} {}
    double perimeter() const override { return 2 * (w_ + h_); }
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
