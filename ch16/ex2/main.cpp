#include <iostream>
#include "temperature.h"

int main()
{
    Temperature t;
    t.set_celsius(21.5);
    std::cout << t.celsius() << " C = " << t.kelvin()
              << " K\n";
}
