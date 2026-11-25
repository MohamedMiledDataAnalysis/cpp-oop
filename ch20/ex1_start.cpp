#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct Tracker {
    Tracker() = default;
    Tracker(const Tracker&) { std::cout << "copy\n"; }
    Tracker(Tracker&&) noexcept { std::cout << "move\n"; }
};

class Library {
public:
    // TODO: remove what blocks the moves
    ~Library() {}
private:
    std::vector<std::string> books_;
    Tracker t_;
};

int main()
{
    Library a;
    Library b = std::move(a);
}
