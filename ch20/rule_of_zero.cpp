#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

struct Engine {
    double litres;
};

class Car {
public:
    Car(std::string name, double litres)
        : name_{std::move(name)},
          engine_{std::make_unique<Engine>(Engine{litres})} {}
    void add_reading(int r) { readings_.push_back(r); }
    std::string summary() const
    {
        return name_ + " " + std::to_string(readings_.size());
    }
private:
    std::string name_;
    std::vector<int> readings_;
    std::unique_ptr<Engine> engine_;
};

int main()
{
    Car a{"Zoe", 1.6};
    a.add_reading(90);
    Car b = std::move(a);         // move: fine
    b.add_reading(95);
    std::vector<Car> garage;
    garage.push_back(std::move(b));
    std::cout << garage[0].summary() << "\n";
}
