#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;           // pure virtual
    double twice_area() const { return 2 * area(); }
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

int main()
{
    std::vector<std::unique_ptr<Shape>> v;
    v.push_back(std::make_unique<Circle>(1));
    v.push_back(std::make_unique<Square>(3));
    for (const auto& s : v) {
        std::cout << s->twice_area() << "\n";
    }
}
