#include <iostream>
#include "draw/drawing.h"

class VLine : public Shape {
public:
    VLine(int x, int y, int length, char c)
        : x_{x}, y_{y}, len_{length}, c_{c} {}
    void draw(Canvas& cv) const override
    {
        for (int i = 0; i < len_; ++i) { cv.set(x_, y_ + i, c_); }
    }
    double area() const override { return 0; }
    void move_by(int dx, int dy) override { x_ += dx; y_ += dy; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<VLine>(*this);
    }
    std::string name() const override { return "vline"; }
private:
    int x_, y_, len_;
    char c_;
};

int main()
{
    Drawing d;
    d.add(std::make_unique<VLine>(1, 0, 3, '|'));
    std::cout << d.render(3, 3);
}
