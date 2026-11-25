#include <iostream>
#include <string>
#include <vector>

class Engine {
public:
    void start() { running_ = true; }
    bool running() const { return running_; }
private:
    bool running_ = false;
};

class Wheel {
public:
    double pressure() const { return 2.3; }
};

class Car {
public:
    void start() { engine_.start(); }
    bool ready() const
    {
        if (!engine_.running()) { return false; }
        for (const Wheel& w : wheels_) {
            if (w.pressure() < 2.0) { return false; }
        }
        return true;
    }
private:
    Engine engine_;
    std::vector<Wheel> wheels_ = std::vector<Wheel>(4);
};

int main()
{
    Car car;
    std::cout << std::boolalpha << car.ready() << " ";
    car.start();
    std::cout << car.ready() << "\n";
}
