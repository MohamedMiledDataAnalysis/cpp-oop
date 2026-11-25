#include <cmath>
#include <iostream>

void round2_in_place(double& p)
{
    p = std::round(p * 100) / 100;
}

double round2(double p)
{
    return std::round(p * 100) / 100;
}

int main()
{
    double a = 3.14159;
    round2_in_place(a);
    std::cout << a << " " << round2(2.71828) << "\n";
}
