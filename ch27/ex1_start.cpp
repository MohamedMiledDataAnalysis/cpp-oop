#include <iostream>
#include <string>

struct Animal {
    virtual ~Animal() = default;
    virtual std::string kind() const { return "animal"; }
};
struct Dog : Animal {
    std::string kind() const override { return "dog"; }
};

// TODO: avoid the slicing copy
void show(Animal a) { std::cout << a.kind() << "\n"; }

int main()
{
    Dog d;
    show(d);
}
