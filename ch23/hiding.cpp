#include <iostream>
#include <string>

class Vehicle {
public:
    std::string describe() const { return "a vehicle"; }
};

class Bus : public Vehicle {
public:
    std::string describe() const
    {
        return "a bus, which is " + Vehicle::describe();
    }
};

void show(const Vehicle& v) { std::cout << v.describe() << "\n"; }

int main()
{
    Bus bus;
    std::cout << bus.describe() << "\n";
    show(bus);
}
