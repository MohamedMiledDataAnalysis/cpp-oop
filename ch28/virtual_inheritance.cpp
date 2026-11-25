#include <iostream>

class Animal {
public:
    explicit Animal(int age) : age_{age} {}
    virtual ~Animal() = default;
    int age() const { return age_; }
private:
    int age_;
};

class Mammal : public virtual Animal {
public:
    Mammal() : Animal{1} {}
};

class Winged : public virtual Animal {
public:
    Winged() : Animal{1} {}
};

class Bat : public Mammal, public Winged {
public:
    Bat() : Animal{3} {}          // the most derived class decides
};

int main()
{
    Bat b;
    const Animal& a = b;          // no longer ambiguous
    std::cout << b.age() << " " << a.age() << "\n";
}
