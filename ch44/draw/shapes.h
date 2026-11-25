#pragma once
#include <memory>
#include <string>
#include "canvas.h"

class Shape {
public:
    virtual ~Shape() = default;
    virtual void draw(Canvas& c) const = 0;
    virtual double area() const = 0;
    virtual void move_by(int dx, int dy) = 0;
    virtual std::unique_ptr<Shape> clone() const = 0;
    virtual std::string name() const = 0;
protected:
    Shape() = default;                  // no slicing (§27.4.2)
    Shape(const Shape&) = default;
    Shape& operator=(const Shape&) = default;
};

class Rectangle : public Shape {
public:
    Rectangle(int x, int y, int w, int h, char c)
        : x_{x}, y_{y}, w_{w}, h_{h}, c_{c} {}
    void draw(Canvas& cv) const override
    {
        for (int j = 0; j < h_; ++j) {
            for (int i = 0; i < w_; ++i) {
                cv.set(x_ + i, y_ + j, c_);
            }
        }
    }
    double area() const override { return w_ * h_; }
    void move_by(int dx, int dy) override { x_ += dx; y_ += dy; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<Rectangle>(*this);
    }
    std::string name() const override { return "rectangle"; }
private:
    int x_, y_, w_, h_;
    char c_;
};

class Circle : public Shape {
public:
    Circle(int cx, int cy, int r, char c)
        : cx_{cx}, cy_{cy}, r_{r}, c_{c} {}
    void draw(Canvas& cv) const override
    {
        for (int y = -r_; y <= r_; ++y) {
            for (int x = -r_; x <= r_; ++x) {
                if (x * x + y * y <= r_ * r_) {
                    cv.set(cx_ + x, cy_ + y, c_);
                }
            }
        }
    }
    double area() const override { return 3.14159 * r_ * r_; }
    void move_by(int dx, int dy) override { cx_ += dx; cy_ += dy; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<Circle>(*this);
    }
    std::string name() const override { return "circle"; }
private:
    int cx_, cy_, r_;
    char c_;
};

class HLine : public Shape {
public:
    HLine(int x, int y, int length, char c)
        : x_{x}, y_{y}, len_{length}, c_{c} {}
    void draw(Canvas& cv) const override
    {
        for (int i = 0; i < len_; ++i) { cv.set(x_ + i, y_, c_); }
    }
    double area() const override { return 0; }
    void move_by(int dx, int dy) override { x_ += dx; y_ += dy; }
    std::unique_ptr<Shape> clone() const override
    {
        return std::make_unique<HLine>(*this);
    }
    std::string name() const override { return "line"; }
private:
    int x_, y_, len_;
    char c_;
};
