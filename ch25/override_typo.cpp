#include <string>

class Shape {
public:
    virtual ~Shape() = default;
    virtual std::string describe() const { return "a shape"; }
};

class Circle : public Shape {
public:
    std::string describe() override { return "a circle"; }
};

int main()
{
    Circle c;
    return c.describe().empty() ? 1 : 0;
}
