#include <iostream>
#include "draw/drawing.h"

class Frame : public Shape {
public:
    Frame(int x, int y, int w, int h, char c)
        : x_{x}, y_{y}, w_{w}, h_{h}, c_{c} {}
    void draw(Canvas& cv) const override
    {
        for (int i = 0; i < w_; ++i) {
            cv.set(x_ + i, y_, c_);
            cv.set(x_ + i, y_ + h_ - 1, c_);
        }
        for (int j = 0; j < h_; ++j) {
            cv.set(x_, y_ + j, c_);
            cv.set(x_ + w_ - 1, y_ + j, c_);
        }
    }
    double area() const override { return w_ * h_; }
    void move_by(int dx, int dy) override { x_ += dx; y_ += dy; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<Frame>(*this);
    }
    std::string name() const override { return "frame"; }
private:
    int x_, y_, w_, h_;
    char c_;
};

int main()
{
    Drawing d;
    d.add(std::make_unique<Frame>(0, 0, 4, 3, '+'));
    std::cout << d.render(4, 3);
}
