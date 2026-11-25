#include <compare>
#include <iostream>
#include <set>
#include <vector>

struct Seat {
    char row;
    int number;
    auto operator<=>(const Seat&) const = default;
};

class Screening {
public:
    void book(const Seat& s) { taken_.insert(s); }
    // TODO: is_free
private:
    std::set<Seat> taken_;
};

int main()
{
    Screening sc;
    sc.book({'B', 3});
    std::cout << std::boolalpha << sc.is_free({'B', 3}) << " "
              << sc.is_free({'B', 4}) << "\n";
}
