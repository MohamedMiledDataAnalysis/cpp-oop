#include <iostream>
#include <memory>
#include <string>
#include <vector>

struct Animal {
    virtual ~Animal() = default;
    virtual std::string sound() const = 0;
    virtual std::unique_ptr<Animal> clone() const = 0;
};
struct Dog : Animal {
    std::string sound() const override { return "woof"; }
    std::unique_ptr<Animal> clone() const override
    {
        return std::make_unique<Dog>(*this);
    }
};

// TODO: Zoo with pointers and a deep copy

int main()
{
    Zoo z;
    z.add(std::make_unique<Dog>());
    Zoo copy = z;
    copy.chorus();
}
