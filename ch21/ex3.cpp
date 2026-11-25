#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Team;

class Player {
public:
    Player(std::string name, const Team* team)
        : name_{std::move(name)}, team_{team} {}
    ~Player() { std::cout << "bye " << name_ << "\n"; }
    const Team* team() const { return team_; }
private:
    std::string name_;
    const Team* team_;          // non-owning back-reference
};

class Team {
public:
    void add(const std::string& name)
    {
        auto p = std::make_unique<Player>(name, this);
        players_.push_back(std::move(p));
    }
    std::size_t size() const { return players_.size(); }
private:
    std::vector<std::unique_ptr<Player>> players_;
};

int main()
{
    Team t;
    t.add("Ana");
    t.add("Ben");
    std::cout << t.size() << " players\n";
}
