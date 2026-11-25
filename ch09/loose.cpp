#include <iostream>

double area(double width, double height)
{
    return width * height;
}

int main()
{
    double room_width = 4.0;
    double room_height = 3.0;
    double hall_width = 1.5;
    double hall_height = 6.0;
    std::cout << "hall: " << hall_width << " x "
              << hall_height << "\n";
    std::cout << area(room_width, room_height) << " "
              << area(hall_width, room_height) << "\n";
}
