#include <iostream>
#include <map>
#include <optional>
#include <string>
#include <utility>

std::pair<int, int> min_max(const std::map<std::string, int>& m)
{
    int lo = m.begin()->second;
    int hi = lo;
    for (const auto& [name, mark] : m) {
        if (mark < lo) { lo = mark; }
        if (mark > hi) { hi = mark; }
    }
    return {lo, hi};
}

std::optional<int> mark_of(const std::map<std::string, int>& m,
                           const std::string& name)
{
    if (auto it = m.find(name); it != m.end()) {
        return it->second;
    }
    return std::nullopt;
}

int main()
{
    std::map<std::string, int> marks{
        {"Ben", 12}, {"Mia", 15}, {"Tom", 9}};
    auto [lo, hi] = min_max(marks);
    std::cout << lo << "-" << hi << " "
              << mark_of(marks, "Mia").value_or(-1) << " "
              << mark_of(marks, "Zoe").value_or(-1) << "\n";
}
