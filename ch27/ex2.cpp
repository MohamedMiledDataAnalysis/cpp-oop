#include <iostream>
#include <string>

struct Animal {
    virtual ~Animal() = default;
    virtual std::string kind() const { return "animal"; }
protected:
    Animal() = default;
    Animal(const Animal&) = default;
    Animal& operator=(const Animal&) = default;
};
struct Dog : Animal {
    std::string kind() const override { return "dog"; }
};

void feed(const Animal& a)
{
    std::cout << "feeding " << a.kind() << "\n";
}

int main()
{
    Dog d1;
    Dog d2 = d1;
    feed(d2);
}
