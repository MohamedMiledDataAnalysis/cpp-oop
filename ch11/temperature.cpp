#include <iostream>

class Temperature {
public:
    double celsius() const { return celsius_; }

    bool set_celsius(double c)
    {
        if (c < -273.15) {
            return false;    // below absolute zero
        }
        celsius_ = c;
        return true;
    }

private:
    double celsius_ = 0.0;
};

int main()
{
    Temperature t;
    t.set_celsius(21.5);
    std::cout << t.celsius() << "\n";
    bool ok = t.set_celsius(-300);
    std::cout << std::boolalpha << ok << " " << t.celsius()
              << "\n";
}
