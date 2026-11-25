#include <iostream>

struct Base {
    Base() { std::cout << "Base built\n"; }
    ~Base() { std::cout << "Base destroyed\n"; }
};

struct Derived : public Base {
    Derived() { std::cout << "Derived built\n"; }
    ~Derived() { std::cout << "Derived destroyed\n"; }
};

int main()
{
    Derived d;
}
