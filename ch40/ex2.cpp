#include <algorithm>
#include <functional>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Sorter {
public:
    using Order = std::function<bool(const std::string&,
                                     const std::string&)>;
    explicit Sorter(Order o) : order_{std::move(o)} {}
    void sort(std::vector<std::string>& lines) const
    {
        std::ranges::sort(lines, order_);
    }
private:
    Order order_;
};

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
