#include <iostream>
#include <memory>
#include <vector>

struct Shape {
    double side;
    double area() const { return side * side; }
};

// TODO: make_square and the vector of owned squares
