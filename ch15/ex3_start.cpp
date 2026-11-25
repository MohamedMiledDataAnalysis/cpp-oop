#include <iostream>
#include <memory>

// TODO: write Player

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
