#include <iostream>

class Temperature {
public:
    bool set_celsius(double c)
    {
        if (c < -273.15) {
            return false;
        }
        celsius_ = c;
        return true;
    }

    bool warmer_than(const Temperature& other) const
    {
        return celsius_ > other.celsius_;
    }

private:
    double celsius_ = 0.0;
};

int main()
{
    Temperature paris;
    Temperature oslo;
    paris.set_celsius(18);
    oslo.set_celsius(9);
    std::cout << std::boolalpha << paris.warmer_than(oslo)
              << "\n";
}
