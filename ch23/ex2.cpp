#include <iostream>
#include <string>
#include <utility>

class Shape {
public:
    explicit Shape(std::string n) : name_{std::move(n)} {}
    const std::string& name() const { return name_; }
private:
    std::string name_;
};

class Circle : public Shape {
public:
    explicit Circle(double r) : Shape{"circle"}, r_{r} {}
    double area() const { return 3.14159 * r_ * r_; }
private:
    double r_;
};

class Square : public Shape {
public:
    explicit Square(double s) : Shape{"square"}, s_{s} {}
    double area() const { return s_ * s_; }
private:
    double s_;
};

int main()
{
    Circle c{1};
    Square s{2};
    std::cout << c.name() << " " << c.area() << "\n"
              << s.name() << " " << s.area() << "\n";
}
