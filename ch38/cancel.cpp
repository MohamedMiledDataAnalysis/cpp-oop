#include <compare>
#include <iostream>
#include <map>
#include <set>
#include <vector>

struct Seat {
    char row;
    int number;
    auto operator<=>(const Seat&) const = default;
};

class Screening {
public:
    int book(const std::vector<Seat>& seats)
    {
        for (const Seat& s : seats) {
            if (taken_.contains(s)) { return 0; }
        }
        int ref = next_ref_++;
        for (const Seat& s : seats) { taken_.insert(s); }
        bookings_[ref] = seats;
        return ref;
    }
    bool cancel(int ref)
    {
        auto it = bookings_.find(ref);
        if (it == bookings_.end()) { return false; }
        for (const Seat& s : it->second) { taken_.erase(s); }
        bookings_.erase(it);
        return true;
    }
    std::size_t free_seats() const { return 40 - taken_.size(); }
private:
    std::set<Seat> taken_;
    std::map<int, std::vector<Seat>> bookings_;
    int next_ref_ = 1001;
};

int main()
{
    Screening s;
    int ref = s.book({{'A', 1}, {'A', 2}});
    std::cout << s.free_seats() << " ";
    bool first = s.cancel(ref);
    bool second = s.cancel(ref);
    std::cout << std::boolalpha << first << " " << second << " "
              << s.free_seats() << "\n";
}
