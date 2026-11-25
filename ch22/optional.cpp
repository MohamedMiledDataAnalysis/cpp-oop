#include <iostream>
#include <optional>
#include <string>
#include <vector>

std::optional<std::size_t> find(
    const std::vector<std::string>& v,
    const std::string& name)
{
    for (std::size_t i = 0; i < v.size(); ++i) {
        if (v[i] == name) {
            return i;
        }
    }
    return std::nullopt;
}

int main()
{
    std::vector<std::string> names{"Ana", "Ben"};
    if (auto pos = find(names, "Ben")) {
        std::cout << "found at " << *pos << "\n";
    }
    if (!find(names, "Zoe")) {
        std::cout << "not found\n";
    }
}
