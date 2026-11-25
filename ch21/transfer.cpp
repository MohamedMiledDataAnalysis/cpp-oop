#include <iostream>
#include <memory>
#include <utility>
#include <vector>

struct Engine {
    double litres;
};

std::unique_ptr<Engine> build(double l)
{
    return std::make_unique<Engine>(Engine{l});
}

class Car {
public:
    explicit Car(std::unique_ptr<Engine> e)
        : engine_{std::move(e)} {}
    double litres() const { return engine_->litres; }
private:
    std::unique_ptr<Engine> engine_;
};

int main()
{
    auto e = build(2.0);       // returned: moved out
    Car car{std::move(e)};     // handed to the car
    std::cout << std::boolalpha << (e == nullptr) << " "
              << car.litres() << "\n";
    std::vector<std::unique_ptr<Engine>> spares;
    spares.push_back(build(1.2));
    spares.push_back(std::make_unique<Engine>(Engine{1.4}));
    std::cout << spares.size() << " spares\n";
}
