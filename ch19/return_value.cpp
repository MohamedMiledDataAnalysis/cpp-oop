#include <iostream>
#include <string>
#include <vector>

std::vector<std::string> make_names()
{
    std::vector<std::string> names{"Ana", "Ben", "Chloe"};
    return names;         // no copy: elided or moved
}

int main()
{
    std::vector<std::string> v = make_names();
    std::cout << v.size() << "\n";
}
