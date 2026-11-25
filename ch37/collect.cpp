#include <iostream>
#include <map>
#include <ranges>
#include <string>
#include <vector>

int main()
{
    auto is_even = [](int n) { return n % 2 == 0; };
    auto evens = std::views::iota(1, 11)
               | std::views::filter(is_even);
    std::vector<int> kept(evens.begin(), evens.end());
    std::cout << kept.size() << " evens, last " << kept.back()
              << "\n";

    std::map<std::string, int> stock{{"ink", 5}, {"pen", 40}};
    for (const auto& name : std::views::keys(stock)) {
        std::cout << name << " ";
    }
    std::cout << "\n";
}
