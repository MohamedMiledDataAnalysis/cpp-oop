#include <iostream>
#include <list>
#include <map>
#include <set>
#include <string>

int main()
{
    std::set<int> s{5, 1, 3};
    for (auto it = s.begin(); it != s.end(); ++it) {
        std::cout << *it << " ";
    }
    std::map<std::string, int> m{{"b", 2}, {"a", 1}};
    for (auto it = m.cbegin(); it != m.cend(); ++it) {
        std::cout << it->first << "=" << it->second << " ";
    }
    std::list<char> l{'x', 'y'};
    for (auto it = l.rbegin(); it != l.rend(); ++it) {
        std::cout << *it;
    }
    std::cout << "\n";
}
