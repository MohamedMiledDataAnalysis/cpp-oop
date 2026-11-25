#include <concepts>
#include <iostream>
#include <vector>

template <typename T>
concept HasArea = requires(const T& s) {
    { s.area() } -> std::convertible_to<double>;
};

struct Square { double s; double area() const { return s * s; } };
struct Circle {
    double r;
    double area() const { return 3.14159 * r * r; }
};

template <HasArea T>
double total(const std::vector<T>& shapes)
{
    double t = 0;
    for (const T& s : shapes) { t += s.area(); }
    return t;
}

int main()
{
    std::cout << total(std::vector<Square>{{1}, {2}}) << " "
              << total(std::vector<Circle>{{1}}) << "\n";
}
