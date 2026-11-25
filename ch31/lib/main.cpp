#include <iostream>
#include <string>
#include "stats.h"

int main()
{
    std::cout << total(std::vector<int>{1, 2, 3}) << "\n";
    std::cout << total(std::vector<double>{0.5, 0.25}) << "\n";
    std::vector<std::string> words{"ab", "cd"};
    std::cout << total(words) << "\n";
}
