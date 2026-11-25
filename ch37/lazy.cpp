#include <iostream>
#include <ranges>
#include <vector>

int main()
{
    std::vector<int> v{1, 2, 3, 4, 5, 6};
    auto squares = v | std::views::transform([](int x) {
                           std::cout << "(sq " << x << ") ";
                           return x * x;
                       })
                     | std::views::take(2);
    std::cout << "view built\n";
    for (int s : squares) { std::cout << s << " "; }
    std::cout << "\n";
}
