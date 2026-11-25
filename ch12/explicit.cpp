#include <iostream>

class Meters {
public:
    explicit Meters(double m) : value_{m} {}
    double value() const { return value_; }
private:
    double value_;
};

double double_it(Meters d) { return 2 * d.value(); }

int main()
{
    Meters run{5000};
    std::cout << double_it(run) << "\n";
    std::cout << double_it(Meters{1.5}) << "\n";
}
