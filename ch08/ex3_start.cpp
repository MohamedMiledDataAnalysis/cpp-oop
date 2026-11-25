#include <iostream>
#include <string>
#include <vector>

// TODO: index version: -1 when not found

int main()
{
    std::vector<std::string> names{"Ana", "Ben", "Bob"};
    std::cout << find_index(names, 'B') << " "
              << find_index(names, 'Z') << "\n";
}
