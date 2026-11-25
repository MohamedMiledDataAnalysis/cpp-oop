#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> words{"tea", "coffee", "milk", "ink"};
    auto n = std::count_if(
        words.begin(), words.end(),
        [](const std::string& w) { return w.size() > 3; });
    std::cout << n << "\n";
}
