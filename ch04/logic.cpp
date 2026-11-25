#include <iostream>

int main()
{
    int x = 5;
    std::cout << std::boolalpha;
    std::cout << (1 < x && x < 3) << "\n";
    std::cout << (x < 3 || x > 4) << "\n";
    std::cout << !(x == 5) << "\n";
    int a = 0;
    if (a != 0 && 10 / a > 2) {
        std::cout << "big\n";
    } else {
        std::cout << "safe\n";
    }
}
