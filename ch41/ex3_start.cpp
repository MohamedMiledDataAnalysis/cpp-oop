#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include <map>
#include <set>
#include <vector>

class Screening {
public:
    int book(const std::vector<int>& seats)
    {
        int ref = next_++;
        for (int s : seats) { taken_.insert(s); }
        bookings_[ref] = seats;
        return ref;
    }
    // TODO: cancel must work only once
    std::size_t taken() const { return taken_.size(); }
private:
    std::set<int> taken_;
    std::map<int, std::vector<int>> bookings_;
    int next_ = 1;
};

TEST_CASE("cancelling twice frees seats only once")
{
    Screening s;
    int a = s.book({1, 2});
    s.book({3});
    CHECK(s.cancel(a));
    CHECK_FALSE(s.cancel(a));
    CHECK(s.taken() == 1);
}
