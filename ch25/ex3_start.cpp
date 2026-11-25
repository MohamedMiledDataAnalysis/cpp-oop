#include <iostream>
#include <memory>
#include <vector>

// TODO: the class-hierarchy version

int main()
{
    std::vector<std::unique_ptr<Shape>> v;
    v.push_back(std::make_unique<Circle>(1));
    v.push_back(std::make_unique<Square>(2));
    for (const auto& s : v) {
        std::cout << s->area() << " " << s->perimeter() << "\n";
    }
}
