#include <algorithm>
#include <functional>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

// TODO: Sorter with a comparison strategy

int main()
{
    std::vector<std::string> lines{"pear", "fig", "banana"};
    Sorter{std::less<std::string>{}}.sort(lines);
    for (const auto& l : lines) { std::cout << l << " "; }
    Sorter{[](const std::string& a, const std::string& b) {
        return a.size() < b.size();
    }}.sort(lines);
    for (const auto& l : lines) { std::cout << l << " "; }
    std::cout << "\n";
}
