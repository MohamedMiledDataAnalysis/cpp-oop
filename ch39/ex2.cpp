#include <iostream>
#include <string>

struct Walker {
    virtual ~Walker() = default;
    virtual std::string walk() const = 0;
};
struct Flyer {
    virtual ~Flyer() = default;
    virtual std::string fly() const = 0;
};
struct Swimmer {
    virtual ~Swimmer() = default;
    virtual std::string swim() const = 0;
};

struct Dog : Walker, Swimmer {
    std::string walk() const override { return "dog walks"; }
    std::string swim() const override { return "dog paddles"; }
};
struct Duck : Walker, Flyer, Swimmer {
    std::string walk() const override { return "duck waddles"; }
    std::string fly() const override { return "duck flies"; }
    std::string swim() const override { return "duck floats"; }
};
struct Fish : Swimmer {
    std::string swim() const override { return "fish swims"; }
};

void race(const Swimmer& s) { std::cout << s.swim() << "\n"; }
void parade(const Walker& w) { std::cout << w.walk() << "\n"; }

int main()
{
    race(Fish{});
    race(Duck{});
    parade(Dog{});
}
