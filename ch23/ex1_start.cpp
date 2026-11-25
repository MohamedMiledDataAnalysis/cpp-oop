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

// TODO: derive Dog from Animal

int main()
{
    Dog d{"Rex"};
    std::cout << d.greet() << " and " << d.fetch() << "\n";
}
