#include <iostream>

class Temperature {
public:
    static Temperature from_celsius(double c)
    {
        return Temperature{c};
    }
    static Temperature from_fahrenheit(double f)
    {
        return Temperature{(f - 32) * 5 / 9};
    }
    double celsius() const { return celsius_; }
private:
    explicit Temperature(double c) : celsius_{c} {}
    double celsius_;
};

int main()
{
    auto a = Temperature::from_celsius(100);
    auto b = Temperature::from_fahrenheit(212);
    std::cout << a.celsius() << " " << b.celsius() << "\n";
}
