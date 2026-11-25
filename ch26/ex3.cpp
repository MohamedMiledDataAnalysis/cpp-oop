#include <iostream>

class Vehicle {
public:
    virtual ~Vehicle() = default;
    virtual double max_speed() const = 0;
};

class Car : public Vehicle {
public:
    double max_speed() const override { return 130; }
};

class Bicycle : public Vehicle {
public:
    double max_speed() const override { return 25; }
};

int main()
{
    Car c;
    Bicycle b;
    std::cout << c.max_speed() << " " << b.max_speed() << "\n";
}
