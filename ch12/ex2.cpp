#include <iostream>
#include <stdexcept>

class Fraction {
public:
    Fraction(int num, int den) : num_{num}, den_{den}
    {
        if (den == 0) {
            throw std::invalid_argument("denominator is 0");
        }
    }
    double value() const
    {
        return static_cast<double>(num_) / den_;
    }
private:
    int num_;
    int den_;
};

int main()
{
    std::cout << Fraction{3, 4}.value() << "\n";
}
