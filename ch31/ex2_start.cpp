#include <iostream>
#include <string>
#include <utility>

// TODO: write swap_values

int main()
{
    std::string s1 = "left";
    std::string s2 = "right";
    double d1 = 1.5;
    double d2 = 2.5;
    swap_values(s1, s2);
    swap_values(d1, d2);
    std::cout << s1 << " " << s2 << " " << d1 << " " << d2 << "\n";
}
