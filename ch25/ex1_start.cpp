#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Animal {
public:
    virtual ~Animal() = default;
    // TODO: make sound virtual
    std::string sound() const { return "..."; }
};

class Dog : public Animal {
public:
    // TODO: override sound
};

class Cat : public Animal {
public:
    // TODO: override sound
};

int main()
{
    std::vector<std::unique_ptr<Animal>> pets;
    pets.push_back(std::make_unique<Dog>());
    pets.push_back(std::make_unique<Cat>());
    for (const auto& p : pets) {
        std::cout << p->sound() << "\n";
    }
}
