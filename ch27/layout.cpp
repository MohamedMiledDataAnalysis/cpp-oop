#include <iostream>

struct Plain {
    int x;
};

struct WithVirtual {
    int x;
    virtual ~WithVirtual() = default;
};

struct Base {
    int a;
};

struct Derived : Base {
    int b;
};

int main()
{
    std::cout << sizeof(Plain) << " " << sizeof(WithVirtual) << " "
              << sizeof(Base) << " " << sizeof(Derived) << "\n";
}
