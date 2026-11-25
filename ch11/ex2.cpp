#include <iostream>

class Volume {
public:
    void up() { if (level_ < 10) { ++level_; } }
    void down() { if (level_ > 0) { --level_; } }
    void mute() { level_ = 0; }
    int level() const { return level_; }
private:
    int level_ = 0;   // invariant: 0 <= level_ <= 10
};

int main()
{
    Volume v;
    for (int i = 0; i < 12; ++i) { v.up(); }
    for (int i = 0; i < 3; ++i) { v.down(); }
    std::cout << v.level() << "\n";
}
