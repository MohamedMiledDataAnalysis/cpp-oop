#include <iostream>
#include <vector>

struct Enemy {
    int health;
    bool spawns;
};

void play_turn(std::vector<Enemy>& enemies)
{
    std::vector<Enemy> spawned;
    for (Enemy& e : enemies) {
        e.health -= 10;
        if (e.spawns) {
            spawned.push_back({20, false});
        }
    }
    std::erase_if(enemies,
                  [](const Enemy& e) { return e.health <= 0; });
    enemies.insert(enemies.end(), spawned.begin(), spawned.end());
}

int main()
{
    std::vector<Enemy> enemies{{10, false}, {30, true}};
    play_turn(enemies);
    std::cout << enemies.size() << " enemies\n";
}
