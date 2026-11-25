#include <cmath>
#include <iostream>

struct Point {
    double x;
    double y;
    double distance_to(const Point& other) const
    {
        double dx = other.x - x;
        double dy = other.y - y;
        return std::sqrt(dx * dx + dy * dy);
    }
};

int main()
{
    Point origin{0, 0};
    Point p{3, 4};
    std::cout << origin.distance_to(p) << "\n";
}
