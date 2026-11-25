#include <iostream>

int main()
{
    int age = 99;
    std::cout << "Age: ";
    std::cin >> age;
    std::cout << "age = " << age << "\n";
    std::cout << "read ok? " << std::boolalpha
              << static_cast<bool>(std::cin) << "\n";
}
