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

class Pupil {
public:
    Pupil(std::string name, std::vector<int> marks, Tracker t)
        : name_{std::move(name)}, marks_{std::move(marks)},
          t_{std::move(t)} {}
    std::size_t count() const { return marks_.size(); }
private:
    std::string name_;
    std::vector<int> marks_;
    Tracker t_;
};

int main()
{
    Pupil p{"Mia", {12, 15}, Tracker{}};
    std::cout << p.count() << " marks, copies: "
              << Tracker::copies << "\n";
}
