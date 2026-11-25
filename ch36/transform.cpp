#include <algorithm>
#include <functional>
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<double> prices{10, 20, 35};
    std::vector<double> with_vat(prices.size());
    std::transform(prices.begin(), prices.end(), with_vat.begin(),
                   [](double p) { return p * 1.2; });
    for (double p : with_vat) { std::cout << p << " "; }
    std::cout << "\n";

    std::vector<std::function<double(double)>> rules{
        [](double p) { return p; },
        [](double p) { return p * 0.9; },
        [](double p) { return p > 30 ? p - 5 : p; }};
    for (const auto& rule : rules) { std::cout << rule(35) << " "; }
    std::cout << "\n";

    auto twice = [](const auto& x) { return x + x; };   // generic
    std::cout << twice(21) << " " << twice(std::string{"ab"})
              << "\n";
}
