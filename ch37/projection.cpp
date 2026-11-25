#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Pupil {
    std::string name;
    int mark;
};

int main()
{
    std::vector<Pupil> pupils{{"Tom", 9}, {"Mia", 15}, {"Ben", 12}};
    std::ranges::sort(pupils, {}, &Pupil::mark);
    for (const Pupil& p : pupils) { std::cout << p.name << " "; }
    std::cout << "\n";
    std::ranges::sort(pupils, std::ranges::greater{}, &Pupil::name);
    for (const Pupil& p : pupils) { std::cout << p.name << " "; }
    auto best = std::ranges::max_element(pupils, {}, &Pupil::mark);
    std::cout << "\nbest: " << best->name << "\n";
}
