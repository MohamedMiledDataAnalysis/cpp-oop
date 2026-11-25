#include <iostream>
#include "draw/shapes.h"

class Sized {
public:
    virtual ~Sized() = default;
    virtual void scale(int k) = 0;
    virtual double area() const = 0;
};

class Box : public Sized {
public:
    Box(int w, int h) : w_{w}, h_{h} {}
    void scale(int k) override { w_ *= k; h_ *= k; }
    double area() const override { return w_ * h_; }
private:
    int w_, h_;
};

int main()
{
    Box b{2, 3};
    b.scale(2);
    std::cout << b.area() << "\n";
}
