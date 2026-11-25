#include <concepts>

template <std::totally_ordered T>
T largest(T a, T b)
{
    return a < b ? b : a;
}

struct Point {
    int x;
    int y;
};

int main()
{
    Point p = largest(Point{1, 2}, Point{3, 4});
    return p.x;
}
