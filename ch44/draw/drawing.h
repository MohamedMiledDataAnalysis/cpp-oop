#pragma once
#include <memory>
#include <utility>
#include <vector>
#include "shapes.h"

using ShapeList = std::vector<std::unique_ptr<Shape>>;

inline ShapeList clone_all(const ShapeList& shapes)
{
    ShapeList out;
    for (const auto& s : shapes) { out.push_back(s->clone()); }
    return out;
}

class Group : public Shape {
public:
    void add(std::unique_ptr<Shape> s)
    {
        parts_.push_back(std::move(s));
    }
    void draw(Canvas& c) const override
    {
        for (const auto& p : parts_) { p->draw(c); }
    }
    double area() const override
    {
        double a = 0;
        for (const auto& p : parts_) { a += p->area(); }
        return a;
    }
    void move_by(int dx, int dy) override
    {
        for (auto& p : parts_) { p->move_by(dx, dy); }
    }
    std::unique_ptr<Shape> clone() const override
    {
        auto g = std::make_unique<Group>();
        g->parts_ = clone_all(parts_);
        return g;
    }
    std::string name() const override { return "group"; }
private:
    ShapeList parts_;
};

class Drawing {
public:
    Drawing() = default;
    Drawing(const Drawing& o) : shapes_{clone_all(o.shapes_)} {}
    Drawing& operator=(Drawing o) noexcept
    {
        std::swap(shapes_, o.shapes_);
        return *this;
    }
    Drawing(Drawing&&) noexcept = default;

    void add(std::unique_ptr<Shape> s)
    {
        shapes_.push_back(std::move(s));
    }
    void move_all(int dx, int dy)
    {
        for (auto& s : shapes_) { s->move_by(dx, dy); }
    }
    std::string render(int w, int h) const
    {
        Canvas c{w, h};
        for (const auto& s : shapes_) {   // later on top
            s->draw(c);
        }
        return c.render();
    }
    double total_area() const
    {
        double a = 0;
        for (const auto& s : shapes_) { a += s->area(); }
        return a;
    }
private:
    ShapeList shapes_;
};
