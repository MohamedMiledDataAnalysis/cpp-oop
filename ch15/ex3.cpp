#include <iostream>
#include <memory>

class Player {
public:
    Player() : id_{++next_id_} { ++online_; }
    ~Player() { --online_; }
    int id() const { return id_; }
    static int online() { return online_; }
private:
    int id_;
    inline static int next_id_ = 0;   // only grows
    inline static int online_ = 0;    // up and down
};

int main()
{
    auto p1 = std::make_unique<Player>();
    auto p2 = std::make_unique<Player>();
    auto p3 = std::make_unique<Player>();
    std::cout << "ids " << p1->id() << " " << p2->id() << " "
              << p3->id();
    p2.reset();
    std::cout << ", online " << Player::online() << "\n";
}
