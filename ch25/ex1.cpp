#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Animal {
public:
    virtual ~Animal() = default;
    virtual std::string sound() const { return "..."; }
};

class Dog : public Animal {
public:
    std::string sound() const override { return "woof"; }
};

class Cat : public Animal {
public:
    std::string sound() const override { return "meow"; }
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
