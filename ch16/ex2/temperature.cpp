#include "temperature.h"

double Temperature::celsius() const
{
    return kelvin_ - 273.15;
}

double Temperature::kelvin() const { return kelvin_; }

bool Temperature::set_celsius(double c)
{
    if (c < -273.15) {
        return false;
    }
    kelvin_ = c + 273.15;
    return true;
}
