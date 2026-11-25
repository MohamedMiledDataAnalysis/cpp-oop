#include <iostream>
#include <memory>
#include <string>

class Shape {
public:
    ~Shape() { std::cout << "~Shape\n"; }      // not virtual
    virtual double area() const { return 0; }
};

class Label : public Shape {
public:
    ~Label() { std::cout << "~Label\n"; }
private:
    std::string text_ = std::string(50, 'x');
};

int main()
{
    std::unique_ptr<Shape> p = std::make_unique<Label>();
}
