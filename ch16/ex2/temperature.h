#pragma once

class Temperature {
public:
    double celsius() const;
    double kelvin() const;
    bool set_celsius(double c);
private:
    double kelvin_ = 273.15;      // invariant: >= 0
};
