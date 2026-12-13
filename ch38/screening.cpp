#include <compare>
#include <iostream>
#include <map>
#include <set>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

struct Seat {
    char row;                                  // 'A'..'E'
    int number;                                // 1..8
    auto operator<=>(const Seat&) const = default;
};

class Booking {
public:
    Booking(int ref, std::string customer, std::vector<Seat> seats)
        : ref_{ref}, customer_{std::move(customer)},
          seats_{std::move(seats)} {}
    int ref() const { return ref_; }
    const std::vector<Seat>& seats() const { return seats_; }
private:
    int ref_;
    std::string customer_;
    std::vector<Seat> seats_;
};

class Screening {
public:
    Screening(std::string film, std::string time)
        : film_{std::move(film)}, time_{std::move(time)} {}

    int book(const std::string& customer,
             const std::vector<Seat>& seats)
    {
        for (const Seat& s : seats) {        // check all first
            if (!valid(s)) {
                throw std::invalid_argument("bad seat");
            }
            if (taken_.contains(s)) { return 0; }
        }
        int ref = next_ref_++;
        for (const Seat& s : seats) {        // then commit
            taken_.insert(s);
        }
        bookings_.emplace(ref, Booking{ref, customer, seats});
        return ref;
    }

    std::size_t free_seats() const
    {
        return rows * cols - taken_.size();
    }
    const std::string& film() const { return film_; }

    static constexpr int rows = 5;
    static constexpr int cols = 8;
private:
    std::string film_;
    std::string time_;
    std::set<Seat> taken_;           // invariant: matches bookings_
    std::map<int, Booking> bookings_;
    int next_ref_ = 1001;

    static bool valid(const Seat& s)
    {
        return s.row >= 'A' && s.row < 'A' + rows
               && s.number >= 1 && s.number <= cols;
    }
};

int main()
{
    Screening s{"Brindlecote", "20:00"};
    int r1 = s.book("Ana", {{'C', 4}, {'C', 5}});
    int r2 = s.book("Ben", {{'C', 5}, {'C', 6}});    // C5 taken
    std::cout << r1 << " " << r2 << " " << s.free_seats() << "\n";
}
