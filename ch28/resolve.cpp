#include <iostream>

class Flyer {
public:
    void move() const { std::cout << "fly\n"; }
};

class Swimmer {
public:
    void move() const { std::cout << "swim\n"; }
};

class Duck : public Flyer, public Swimmer {
public:
    void move() const
    {
        Swimmer::move();          // on water first
        Flyer::move();            // then take off
    }
};

int main()
{
    Duck d;
    d.move();
}
