#include <iostream>

class Temperature {
public:
    double celsius() const { return kelvin_ - 273.15; }
    double kelvin() const { return kelvin_; }

    bool set_celsius(double c)
    {
        if (c < -273.15) {
            return false;
        }
        kelvin_ = c + 273.15;
        return true;
    }

private:
    double kelvin_ = 273.15;      // invariant: kelvin_ >= 0
};

int main()
{
    Temperature t;
    t.set_celsius(21.5);
    std::cout << t.celsius() << " C = " << t.kelvin()
              << " K\n";
}
