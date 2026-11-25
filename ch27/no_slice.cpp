class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
protected:
    Shape() = default;
    Shape(const Shape&) = default;              // only for derived
    Shape& operator=(const Shape&) = default;
};

class Circle : public Shape {
public:
    explicit Circle(double r) : r_{r} {}
    double area() const override { return 3.14159 * r_ * r_; }
private:
    double r_;
};

void by_value(Shape s) { (void)s; }

int main()
{
    Circle c{2};
    Circle copy = c;          // fine: Circle copies its Shape part
    by_value(c);              // error: would slice
}
