#include <iostream>

class Temperature {
public:
    virtual ~Temperature() = default;
    virtual double value() const = 0;
};

// TODO: close Celsius to derivation
class Celsius : public Temperature {
public:
    double value() const override { return 21.5; }
};

int main()
{
    Celsius c;
    const Temperature& t = c;
    std::cout << t.value() << "\n";
}
