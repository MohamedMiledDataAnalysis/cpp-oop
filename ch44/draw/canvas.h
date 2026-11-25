#pragma once
#include <string>
#include <vector>

class Canvas {
public:
    Canvas(int width, int height)
        : width_{width}, height_{height},
          rows_(static_cast<std::size_t>(height),
                std::string(static_cast<std::size_t>(width),
                            '.')) {}

    void set(int x, int y, char c)          // outside: ignored
    {
        if (x >= 0 && x < width_ && y >= 0 && y < height_) {
            rows_[static_cast<std::size_t>(y)]
                 [static_cast<std::size_t>(x)] = c;
        }
    }

    std::string render() const
    {
        std::string out;
        for (const std::string& r : rows_) { out += r + "\n"; }
        return out;
    }
private:
    int width_;
    int height_;
    std::vector<std::string> rows_;     // invariant: height x width
};
