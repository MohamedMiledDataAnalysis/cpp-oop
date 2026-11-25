#include <iostream>

struct Rectangle {
    double width;
    double height;

    double area() const
    {
        return width * height;
    }

    void scale(double factor)
    {
        width *= factor;
        height *= factor;
    }
};

int main()
{
    Rectangle room{4.0, 3.0};
    std::cout << room.area() << "\n";
    room.scale(2);
    std::cout << room.width << " x " << room.height << " = "
              << room.area() << "\n";
}
