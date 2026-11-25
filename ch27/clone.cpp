#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
    virtual std::unique_ptr<Shape> clone() const = 0;
};

class Circle : public Shape {
public:
    explicit Circle(double r) : r_{r} {}
    double area() const override { return 3.14159 * r_ * r_; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<Circle>(*this);
    }
private:
    double r_;
};

class Square : public Shape {
public:
    explicit Square(double s) : s_{s} {}
    double area() const override { return s_ * s_; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<Square>(*this);
    }
private:
    double s_;
};

int main()
{
    std::vector<std::unique_ptr<Shape>> a;
    a.push_back(std::make_unique<Circle>(1));
    a.push_back(std::make_unique<Square>(2));
    std::vector<std::unique_ptr<Shape>> b;
    for (const auto& s : a) {
        b.push_back(s->clone());           // full, typed copies
    }
    std::cout << b[0]->area() << " " << b[1]->area() << "\n";
}
