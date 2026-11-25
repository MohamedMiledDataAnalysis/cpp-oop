#include <iostream>
#include <string>

int main()
{
    int age = 0;
    std::string name;
    std::cout << "Age: ";
    std::cin >> age;
    std::cout << "Full name: ";
    std::getline(std::cin >> std::ws, name);
    std::cout << "[" << name << "] is " << age << "\n";
}
