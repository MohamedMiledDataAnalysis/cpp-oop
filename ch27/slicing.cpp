#include <iostream>
#include <string>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const { return 0; }
    virtual std::string name() const { return "shape"; }
};

class Circle : public Shape {
public:
    explicit Circle(double r) : r_{r} {}
    double area() const override { return 3.14159 * r_ * r_; }
    std::string name() const override { return "circle"; }
private:
    double r_;
};

void by_value(Shape s)
{
    std::cout << "by value: " << s.name() << "\n";
}

void by_ref(const Shape& s)
{
    std::cout << "by ref: " << s.name() << "\n";
}

int main()
{
    Circle c{2};
    Shape s = c;                        // sliced copy
    std::cout << s.name() << " " << s.area() << "\n";
    by_value(c);
    by_ref(c);
}
