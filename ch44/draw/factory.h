#pragma once
#include <memory>
#include <sstream>
#include <stdexcept>
#include <string>
#include "shapes.h"

inline std::unique_ptr<Shape> make_shape(const std::string& line)
{
    std::istringstream in{line};
    std::string kind;
    in >> kind;
    int a = 0, b = 0, c = 0, d = 0;
    char ch = '#';
    if (kind == "rect" && in >> a >> b >> c >> d >> ch) {
        return std::make_unique<Rectangle>(a, b, c, d, ch);
    }
    if (kind == "circle" && in >> a >> b >> c >> ch) {
        return std::make_unique<Circle>(a, b, c, ch);
    }
    if (kind == "hline" && in >> a >> b >> c >> ch) {
        return std::make_unique<HLine>(a, b, c, ch);
    }
    throw std::invalid_argument("bad shape line: " + line);
}
