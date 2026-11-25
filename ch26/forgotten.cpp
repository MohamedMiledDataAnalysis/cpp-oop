class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};

class Triangle : public Shape {
public:
    double area() const override { return 6; }
};

int main()
{
    Triangle t;
    return static_cast<int>(t.area());
}
