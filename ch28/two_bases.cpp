#include <iostream>
#include <string>

class Engine {
public:
    int power() const { return 90; }
};

class Radio {
public:
    std::string station() const { return "FM 98.2"; }
};

class Car : public Engine, public Radio {};

int main()
{
    Car car;
    std::cout << car.power() << " kW, " << car.station() << "\n";
}
