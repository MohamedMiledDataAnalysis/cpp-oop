#include <iostream>

class Rectangle {
public:
    Rectangle(double w, double h) : w_{w}, h_{h} {}
    virtual ~Rectangle() = default;
    virtual void set_width(double w) { w_ = w; }
    virtual void set_height(double h) { h_ = h; }
    double area() const { return w_ * h_; }
protected:
    double w_;
    double h_;
};

class Square : public Rectangle {
public:
    explicit Square(double s) : Rectangle{s, s} {}
    void set_width(double s) override { w_ = h_ = s; }
    void set_height(double s) override { w_ = h_ = s; }
};

void make_banner(Rectangle& r)      // written for rectangles
{
    r.set_width(10);
    r.set_height(2);
    std::cout << "banner area " << r.area() << "\n";
}

int main()
{
    Rectangle r{1, 1};
    Square s{1};
    make_banner(r);
    make_banner(s);
}
