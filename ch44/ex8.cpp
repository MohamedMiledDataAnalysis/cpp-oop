#include <iostream>
#include <variant>
#include <vector>

struct Rect { int w, h; };
struct Circ { int r; };
using AnyShape = std::variant<Rect, Circ>;

double area(const AnyShape& s)
{
    return std::visit([](const auto& x) -> double {
        using T = std::decay_t<decltype(x)>;
        if constexpr (std::is_same_v<T, Rect>) { return x.w * x.h; }
        else { return 3.14159 * x.r * x.r; }
    }, s);
}

int main()
{
    std::vector<AnyShape> v{Rect{2, 3}, Circ{1}};
    double total = 0;
    for (const auto& s : v) { total += area(s); }
    std::cout << total << "\n";
}
