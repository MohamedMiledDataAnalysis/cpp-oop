#include <iostream>

int main()
{
    int age = 0;
    std::cout << "Age: ";
    std::cin >> age;
    if (age >= 18) {
        std::cout << "Adult ticket: 9\n";
    } else {
        std::cout << "Child ticket: 6\n";
    }
    std::cout << "Enjoy the film.\n";
}
