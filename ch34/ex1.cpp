#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main()
{
    std::istringstream text{"a cat sat a"};
    std::map<std::string, int> counts;
    std::string word;
    while (text >> word) {
        ++counts[word];
    }
    for (const auto& [w, n] : counts) {
        std::cout << w << ":" << n << " ";
    }
    std::cout << "\n";
}
