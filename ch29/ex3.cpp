#include <iostream>
#include <memory>
#include <string>
#include <utility>

struct Movement {
    virtual ~Movement() = default;
    virtual std::string move() const = 0;
};
struct Flying : Movement {
    std::string move() const override { return "flies"; }
};
struct Swimming : Movement {
    std::string move() const override { return "swims"; }
};

struct Weapon {
    virtual ~Weapon() = default;
    virtual std::string attack() const = 0;
};
struct Bow : Weapon {
    std::string attack() const override { return "shoots"; }
};
struct Sword : Weapon {
    std::string attack() const override { return "slashes"; }
};

class Character {
public:
    Character(std::unique_ptr<Movement> m,
              std::unique_ptr<Weapon> w)
        : move_{std::move(m)}, weapon_{std::move(w)} {}
    std::string act() const
    {
        return move_->move() + " and " + weapon_->attack();
    }
private:
    std::unique_ptr<Movement> move_;
    std::unique_ptr<Weapon> weapon_;
};

int main()
{
    Character archer{std::make_unique<Flying>(),
                     std::make_unique<Bow>()};
    std::cout << archer.act() << "\n";
}
