#include <iostream>
#include <string>
#include <unordered_map>

int main()
{
    std::unordered_map<std::string, int> stock;
    stock["pen"] = 40;
    stock["ink"] = 5;
    stock["pad"] = 12;
    ++stock["ink"];
    std::cout << stock.size() << " products, ink "
              << stock.at("ink") << "\n";
    int total = 0;
    for (const auto& [item, qty] : stock) {
        total += qty;               // order not specified
    }
    std::cout << "total " << total << "\n";
}
