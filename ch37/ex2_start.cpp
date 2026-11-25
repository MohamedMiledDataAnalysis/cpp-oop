#include <cctype>
#include <iostream>
#include <ranges>
#include <string>
#include <vector>

struct Pupil { std::string name; int mark; };

int main()
{
    std::vector<Pupil> v{{"Mia", 15}, {"Tom", 9}, {"Ana", 12}};
    // TODO: one pipeline
    std::cout << "\n";
}
