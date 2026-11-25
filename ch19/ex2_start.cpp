#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct Tracker {
    Tracker() = default;
    Tracker(const Tracker&) { ++copies; }
    Tracker(Tracker&&) noexcept {}
    inline static int copies = 0;
};

// TODO: write Pupil moving its parameters

int main()
{
    Pupil p{"Mia", {12, 15}, Tracker{}};
    std::cout << p.count() << " marks, copies: "
              << Tracker::copies << "\n";
}
