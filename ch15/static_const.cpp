#include <iostream>

class Volume {
public:
    static constexpr int max = 10;
    void up() { if (level_ < max) { ++level_; } }
    int level() const { return level_; }
private:
    int level_ = 0;
};

int main()
{
    Volume v;
    for (int i = 0; i < 20; ++i) { v.up(); }
    std::cout << v.level() << " of " << Volume::max << "\n";
}
