#include <iostream>
#include <string>
#include <utility>

class Engine {
public:
    int power() const { return 90; }
    void overhaul() {}
};

class Radio {
public:
    void tune(std::string s) { station_ = std::move(s); }
    const std::string& station() const { return station_; }
    void factory_reset() { station_.clear(); }
private:
    std::string station_ = "FM 98.2";
};

class Car {
public:
    int power() const { return engine_.power(); }
    void tune(std::string s) { radio_.tune(std::move(s)); }
    const std::string& station() const { return radio_.station(); }
private:
    Engine engine_;
    Radio radio_;
};

int main()
{
    Car car;
    car.tune("FM 101.5");
    std::cout << car.power() << " kW, " << car.station() << "\n";
}
