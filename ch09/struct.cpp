#include <iostream>

struct Rectangle {
    double width;
    double height;
};

double area(const Rectangle& r)
{
    return r.width * r.height;
}

int main()
{
    Rectangle room{4.0, 3.0};
    Rectangle hall{1.5, 6.0};
    std::cout << area(room) << " " << area(hall) << "\n";
    Rectangle copy = room;
    copy.width = 10;
    std::cout << room.width << " " << copy.width << "\n";
}
