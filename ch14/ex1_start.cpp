#include <iostream>

class Rectangle {
public:
    Rectangle(double w, double h) : w_{w}, h_{h} {}
    // TODO: mark the reading functions const
    double area() { return w_ * h_; }
    double perimeter() { return 2 * (w_ + h_); }
private:
    double w_;
    double h_;
};

void show(const Rectangle& r)
{
    std::cout << r.area() << " " << r.perimeter() << "\n";
}

int main()
{
    show(Rectangle{4, 3});
}
