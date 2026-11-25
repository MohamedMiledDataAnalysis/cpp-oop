#include <iostream>
#include <memory>
#include <string>

class Engine {
public:
    explicit Engine(double l) : litres_{l}
    {
        std::cout << "engine built\n";
    }
    ~Engine() { std::cout << "engine scrapped\n"; }
    double litres() const { return litres_; }
private:
    double litres_;
};

int main()
{
    auto e = std::make_unique<Engine>(1.6);
    std::cout << e->litres() << " L\n";
    std::cout << (*e).litres() << " L\n";
    if (e) {
        std::cout << "e owns an engine\n";
    }
}
