#include <iostream>
#include <limits>

int main()
{
    int age = 0;
    std::cout << "Age: ";
    while (!(std::cin >> age)) {
        std::cin.clear();
        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(),
            '\n');
        std::cout << "Please type a whole number: ";
    }
    std::cout << "age = " << age << "\n";
}
