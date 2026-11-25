#include <algorithm>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Member {
public:
    explicit Member(std::string name) : name_{std::move(name)} {}
    bool borrow(const std::string& isbn)
    {
        if (loans_.size() >= max_loans) { return false; }
        loans_.push_back(isbn);
        return true;
    }
    bool give_back(const std::string& isbn)
    {
        auto it = std::ranges::find(loans_, isbn);
        if (it == loans_.end()) { return false; }
        loans_.erase(it);
        return true;
    }
    std::size_t loans() const { return loans_.size(); }
    static constexpr std::size_t max_loans = 3;
private:
    std::string name_;
    std::vector<std::string> loans_;     // invariant: size <= 3
};

int main()
{
    Member m{"Ana"};
    for (std::string isbn : {"1", "2", "3", "4"}) {
        std::cout << std::boolalpha << m.borrow(isbn) << " ";
    }
    m.give_back("2");
    std::cout << m.loans() << "\n";
}
