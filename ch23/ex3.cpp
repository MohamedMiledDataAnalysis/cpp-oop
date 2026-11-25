#include <iostream>

class Rectangle {
public:
    virtual ~Rectangle() = default;
    virtual void set_width(double w) { w_ = w; }
    virtual void set_height(double h) { h_ = h; }
    double width() const { return w_; }
    double area() const { return w_ * h_; }
protected:
    double w_ = 1;
    double h_ = 1;
};

class Square : public Rectangle {
public:
    void set_width(double s) override { w_ = h_ = s; }
    void set_height(double s) override { w_ = h_ = s; }
};

bool stretch(Rectangle& r)
{
    double before = r.area();
    r.set_width(r.width() * 2);
    return r.area() == 2 * before;
}

int main()
{
    Rectangle r;
    r.set_width(3);
    r.set_height(2);
    Square s;
    s.set_width(3);
    std::cout << std::boolalpha << stretch(r) << " "
              << stretch(s) << "\n";
}
