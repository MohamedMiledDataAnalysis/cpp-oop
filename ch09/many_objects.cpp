#include <iostream>
#include <vector>

struct Rectangle {
    double width;
    double height;
    double area() const { return width * height; }
};

int main()
{
    std::vector<Rectangle> rooms{{4, 3}, {1.5, 6}, {5, 5}};
    double total = 0;
    for (const Rectangle& r : rooms) {
        total += r.area();
    }
    std::cout << rooms.size() << " rooms, " << total
              << " m2\n";
}
