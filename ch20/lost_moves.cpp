#include <iostream>
#include <string>
#include <vector>

struct Tracker {
    Tracker() = default;
    Tracker(const Tracker&) { std::cout << "copy "; }
    Tracker(Tracker&&) noexcept { std::cout << "move "; }
};

class Logged {
public:
    ~Logged() {}              // "harmless" empty destructor
private:
    Tracker t_;
};

class Plain {
private:
    Tracker t_;
};

int main()
{
    Logged a;
    Logged b = std::move(a);
    std::cout << "<- Logged\n";
    Plain c;
    [[maybe_unused]] Plain d = std::move(c);
    std::cout << "<- Plain\n";
}
