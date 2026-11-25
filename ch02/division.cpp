#include <iostream>

int main()
{
    int sweets = 7;
    int children = 2;
    std::cout << sweets / children << "\n";
    std::cout << sweets % children << "\n";
    double share = sweets / children;
    std::cout << share << "\n";
    double fair = static_cast<double>(sweets) / children;
    std::cout << fair << "\n";
}
