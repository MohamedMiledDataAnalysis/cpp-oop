#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Pupil { std::string name; int mark; };

int main()
{
    std::vector<Pupil> v{{"Ana", 14}, {"Ben", 9}, {"Mia", 16}};
    auto ben = std::find_if(v.begin(), v.end(),
        [](const Pupil& p) { return p.name == "Ben"; });
    bool all_ok = std::all_of(v.begin(), v.end(),
        [](const Pupil& p) { return p.mark >= 8; });
    auto low = std::min_element(v.begin(), v.end(),
        [](const Pupil& a, const Pupil& b) {
            return a.mark < b.mark;
        });
    std::cout << ben->mark << " " << std::boolalpha << all_ok << " "
              << low->mark << "\n";
}
