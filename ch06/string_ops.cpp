#include <iostream>
#include <string>

int main()
{
    std::string first = "Lina";
    std::string last = "Haddad";
    std::string full = first + " " + last;
    std::cout << full << "\n";

    std::size_t space = full.find(' ');
    std::cout << "space at " << space << "\n";
    std::cout << full.substr(0, space) << "|"
              << full.substr(space + 1) << "\n";

    if (full.find("zz") == std::string::npos) {
        std::cout << "no zz\n";
    }

    std::string age_text = "42";
    int age = std::stoi(age_text);
    std::cout << age + 1 << " " << std::to_string(age) + "!"
              << "\n";
}
