#include <iostream>
#include <string>

int main()
{
    int pupils = 28;                  // whole number
    double average = 13.5;            // decimal number
    char grade = 'B';                 // one character
    bool passed = true;               // true or false
    std::string name = "Lina Haddad"; // text

    std::cout << name << " got " << grade << ", average "
              << average << ", class of " << pupils << "\n";
    std::cout << "passed: " << passed << "\n";
    std::cout << std::boolalpha;
    std::cout << "passed: " << passed << "\n";
}
