#include <iostream>

class Point {
public:
    Point(int x, int y) : x_{x}, y_{y} {}
    int x() const { return x_; }
    int y() const { return y_; }
private:
    int x_;
    int y_;
};

int main()
{
    Point p{2, 5};
    std::cout << "(" << p.x() << ", " << p.y() << ")\n";
}
