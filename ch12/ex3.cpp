#include <iostream>
#include <stdexcept>

class Rectangle {
public:
    Rectangle() : Rectangle{1, 1} {}
    Rectangle(double w, double h) : width_{w}, height_{h}
    {
        if (w <= 0 || h <= 0) {
            throw std::invalid_argument("sizes must be > 0");
        }
    }
    double area() const { return width_ * height_; }
private:
    double width_;
    double height_;
};

int main()
{
    Rectangle unit;
    Rectangle room{4, 3};
    std::cout << unit.area() << " " << room.area() << "\n";
}
