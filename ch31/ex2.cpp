#include <iostream>
#include <string>
#include <utility>

template <typename T>
void swap_values(T& a, T& b)
{
    T keep = std::move(a);
    a = std::move(b);
    b = std::move(keep);
}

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
