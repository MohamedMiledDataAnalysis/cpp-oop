#include <iostream>

class A {
public:
    explicit A(int a) : a_{a} { std::cout << "A(" << a_ << ") "; }
    ~A() { std::cout << "~A "; }
private:
    int a_;
};

class B : public A {
public:
    B(int a, int b) : A{a}, b_{b}
    {
        std::cout << "B(" << b_ << ") ";
    }
    ~B() { std::cout << "~B "; }
private:
    int b_;
};

class C : public B {
public:
    C(int a, int b, int c) : B{a, b}, c_{c}
    {
        std::cout << "C(" << c_ << ")\n";
    }
    ~C() { std::cout << "~C "; }
private:
    int c_;
};

int main()
{
    {
        C c{1, 2, 3};
    }
    std::cout << "\n";
}
