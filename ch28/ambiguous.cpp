#include <iostream>

class Flyer {
public:
    void move() const { std::cout << "fly\n"; }
};

class Swimmer {
public:
    void move() const { std::cout << "swim\n"; }
};

class Duck : public Flyer, public Swimmer {};

int main()
{
    Duck d;
    d.move();
}
