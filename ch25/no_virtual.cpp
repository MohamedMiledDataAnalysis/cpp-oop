#include <iostream>
#include <string>

class Shape {
public:
    std::string describe() const { return "a shape"; }
};

class Circle : public Shape {
public:
    std::string describe() const { return "a circle"; }
};

void show(const Shape& s) { std::cout << s.describe() << "\n"; }

int main()
{
    Circle c;
    std::cout << c.describe() << "\n";
    show(c);
}
