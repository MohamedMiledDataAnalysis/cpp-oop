#pragma once

class Rectangle {
public:
    Rectangle(double w, double h);
    double area() const;
    double perimeter() const;
private:
    double w_;
    double h_;
};
