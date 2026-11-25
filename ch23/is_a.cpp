#include <iostream>
#include <string>
#include <utility>

class Vehicle {
public:
    explicit Vehicle(std::string reg) : reg_{std::move(reg)} {}
    const std::string& reg() const { return reg_; }
private:
    std::string reg_;
};

class Bus : public Vehicle {
public:
    Bus(std::string reg, int seats)
        : Vehicle{std::move(reg)}, seats_{seats} {}
    int seats() const { return seats_; }
private:
    int seats_;
};

class Van : public Vehicle {
public:
    using Vehicle::Vehicle;       // reuse Vehicle's constructor
};

void print_reg(const Vehicle& v) { std::cout << v.reg() << "\n"; }

int main()
{
    Bus bus{"AB12 CDE", 52};
    Van van{"XY34 ZZZ"};
    print_reg(bus);
    print_reg(van);
}
