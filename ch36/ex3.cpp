#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Product { std::string name; double price; };

void show_cheapest(std::vector<Product> v)
{
    auto cmp = [](const Product& a, const Product& b) {
        if (a.price != b.price) { return a.price < b.price; }
        return a.name < b.name;
    };
    std::size_t k = std::min<std::size_t>(3, v.size());
    std::partial_sort(v.begin(), v.begin() + k, v.end(), cmp);
    for (std::size_t i = 0; i < k; ++i) {
        std::cout << v[i].name << " ";
    }
    std::cout << "\n";
}

int main()
{
    show_cheapest({{"pen", 2}, {"ink", 5}, {"pad", 2}, {"bag", 30},
                   {"tape", 1}});
}
