#include <iostream>

int main()
{
    int year = 0;
    std::cin >> year;
    bool leap = (year % 4 == 0 && year % 100 != 0)
                || year % 400 == 0;
    if (leap) {
        std::cout << "leap\n";
    } else {
        std::cout << "not leap\n";
    }
}
