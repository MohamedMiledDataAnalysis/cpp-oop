#include <iostream>
#include <set>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> visits{"Mia", "Tom", "Mia", "Ben",
                                    "Tom"};
    std::set<std::string> visitors(visits.begin(), visits.end());
    std::cout << visitors.size() << " different visitors:";
    for (const std::string& v : visitors) {
        std::cout << " " << v;
    }
    std::cout << "\n";
    auto [it, added] = visitors.insert("Mia");
    std::cout << std::boolalpha << added << " " << *it << "\n";
}
