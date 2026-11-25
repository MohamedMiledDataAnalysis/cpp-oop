#include <iostream>
#include <map>
#include <string>
#include <vector>

int main()
{
    std::vector<int> v{1, 2, 3, 4, 5, 6};
    for (auto it = v.begin(); it != v.end(); ) {
        if (*it % 2 == 0) {
            it = v.erase(it);      // returns the next iterator
        } else {
            ++it;
        }
    }
    for (int x : v) { std::cout << x << " "; }

    std::vector<int> w{1, 2, 3, 4, 5, 6};
    std::erase_if(w, [](int x) { return x % 2 == 0; });    // C++20
    std::cout << "| " << w.size() << " ";

    std::map<std::string, int> stock{{"ink", 0}, {"pen", 4}};
    std::erase_if(stock,
                  [](const auto& p) { return p.second == 0; });
    std::cout << stock.size() << "\n";
}
