#include <iostream>
#include <map>
#include <string>

int main()
{
    std::map<std::string, int> marks{{"Ben", 12}, {"Mia", 15}};
    std::cout << marks["Zoe"] << " " << marks.size() << "\n";

    if (auto it = marks.find("Ana"); it != marks.end()) {
        std::cout << "Ana: " << it->second << "\n";
    } else {
        std::cout << "no Ana\n";
    }
    std::cout << std::boolalpha << marks.contains("Mia") << "\n";
    std::cout << marks.at("Mia") << "\n";
    marks.erase("Zoe");
    std::cout << marks.size() << "\n";
}
