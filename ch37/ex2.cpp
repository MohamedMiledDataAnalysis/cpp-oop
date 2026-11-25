#include <cctype>
#include <iostream>
#include <ranges>
#include <string>
#include <vector>

struct Pupil { std::string name; int mark; };

int main()
{
    std::vector<Pupil> v{{"Mia", 15}, {"Tom", 9}, {"Ana", 12}};
    auto shout = [](std::string s) {
        for (char& c : s) {
            auto u = static_cast<unsigned char>(c);
            c = static_cast<char>(std::toupper(u));
        }
        return s;
    };
    auto good = [](const Pupil& p) { return p.mark >= 12; };
    for (const auto& n : v
             | std::views::filter(good)
             | std::views::transform(&Pupil::name)
             | std::views::transform(shout)) {
        std::cout << n << " ";
    }
    std::cout << "\n";
}
