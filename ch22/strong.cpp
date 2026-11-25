#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

class Roster {
public:
    void add_all(const std::vector<std::string>& names)
    {
        std::vector<std::string> next = names_; // a copy
        for (const std::string& n : names) {
            if (n.empty()) {
                throw std::invalid_argument("empty name");
            }
            next.push_back(n);
        }
        names_.swap(next);              // commit: noexcept
    }
    std::size_t size() const { return names_.size(); }
private:
    std::vector<std::string> names_;
};

int main()
{
    Roster r;
    r.add_all({"Ana", "Ben"});
    try {
        r.add_all({"Chloe", "", "Dan"});
    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
    std::cout << r.size() << " names\n";
}
