#include <iostream>
#include <string>
#include <utility>

class Vehicle {
public:
    explicit Vehicle(std::string reg) : reg_{std::move(reg)} {}
    const std::string& reg() const { return reg_; }
    int mileage() const { return mileage_; }
    void drive(int km) { if (km > 0) { mileage_ += km; } }
private:
    std::string reg_;
    int mileage_ = 0;
};

class Bus : public Vehicle {
public:
    Bus(std::string reg, int seats)
        : Vehicle{std::move(reg)}, seats_{seats} {}
    int seats() const { return seats_; }
private:
    int seats_;
};

int main()
{
    Bus bus{"AB12 CDE", 52};
    bus.drive(120);
    std::cout << bus.reg() << ": " << bus.seats() << " seats, "
              << bus.mileage() << " km\n";
}
