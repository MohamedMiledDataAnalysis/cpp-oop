#include <iostream>
#include <variant>
#include <vector>

// TODO: shapes as a variant

int main()
{
    std::vector<AnyShape> v{Rect{2, 3}, Circ{1}};
    double total = 0;
    for (const auto& s : v) { total += area(s); }
    std::cout << total << "\n";
}
