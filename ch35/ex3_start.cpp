#include <iostream>
#include <vector>

struct Enemy {
    int health;
    bool spawns;
};

// TODO: a turn that spawns and removes safely

int main()
{
    std::vector<Enemy> enemies{{10, false}, {30, true}};
    play_turn(enemies);
    std::cout << enemies.size() << " enemies\n";
}
