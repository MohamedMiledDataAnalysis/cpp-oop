#include <iostream>
#include <string>
#include <vector>

bool contains(const std::vector<std::string>& list,
              const std::string& item)
{
    for (const std::string& s : list) {
        if (s == item) {
            return true;
        }
    }
    return false;
}

int main()
{
    std::vector<std::string> names{"Ana", "Ben", "Chloe"};
    std::cout << std::boolalpha << contains(names, "Ben")
              << "\n";
}
