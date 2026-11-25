#include <iostream>

int main()
{
    int price = 4;
    int total = price * 3;
    std::cout << "total = " << total << "\n";
    price = 10;
    std::cout << "price = " << price << "\n";
    std::cout << "total = " << total << "\n";
    total = total + 1;
    std::cout << "total = " << total << "\n";
}
