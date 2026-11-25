#include <concepts>
#include <iostream>
#include <string>

template <typename T>
concept HasArea = requires(const T& shape) {
    { shape.area() } -> std::convertible_to<double>;
};

struct Square {
    double side;
    double area() const { return side * side; }
};

struct Circle {
    double r;
    double area() const { return 3.14159 * r * r; }
};

template <HasArea A, HasArea B>
double total_area(const A& a, const B& b)
{
    return a.area() + b.area();
}

int main()
{
    std::cout << total_area(Square{2}, Circle{1}) << "\n";
    std::cout << std::boolalpha << HasArea<Square> << " "
              << HasArea<std::string> << "\n";
}
