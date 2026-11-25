#include <cmath>
#include <iostream>

// TODO: both designs of round2

int main()
{
    double a = 3.14159;
    round2_in_place(a);
    std::cout << a << " " << round2(2.71828) << "\n";
}
