#include <iostream>
#include <string>

class Noisy {
public:
    explicit Noisy(const std::string& name) : name_{name}
    {
        std::cout << "  + " << name_ << "\n";
    }
    ~Noisy() { std::cout << "  - " << name_ << "\n"; }
private:
    std::string name_;
};

class Car {
public:
    Car() : engine_{"engine"}, wheels_{"wheels"}
    {
        std::cout << "  + Car (body)\n";
    }
    ~Car() { std::cout << "  - Car (body)\n"; }
private:
    Noisy engine_;
    Noisy wheels_;
};

int main()
{
    Car c;
    std::cout << "using the car\n";
}
