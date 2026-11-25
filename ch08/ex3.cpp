#include <iostream>
#include <string>
#include <vector>

int find_index(const std::vector<std::string>& names,
               char first)
{
    for (std::size_t i = 0; i < names.size(); ++i) {
        if (!names[i].empty() && names[i][0] == first) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

int main()
{
    std::vector<std::string> names{"Ana", "Ben", "Bob"};
    std::cout << find_index(names, 'B') << " "
              << find_index(names, 'Z') << "\n";
}
