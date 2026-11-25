#include <iostream>
#include <string>
#include <utility>

class Animal {
public:
    explicit Animal(std::string n) : name_{std::move(n)} {}
    std::string greet() const { return name_ + " says hello"; }
private:
    std::string name_;
};

class Dog : public Animal {
public:
    using Animal::Animal;
    std::string fetch() const { return "fetches"; }
};

int main()
{
    Dog d{"Rex"};
    std::cout << d.greet() << " and " << d.fetch() << "\n";
}
