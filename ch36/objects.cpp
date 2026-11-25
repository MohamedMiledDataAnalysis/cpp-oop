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
    std::vector<Pupil> pupils{{"Mia", 15}, {"Tom", 9}, {"Ana", 15},
                              {"Ben", 12}};
    std::sort(pupils.begin(), pupils.end(),
              [](const Pupil& a, const Pupil& b) {
                  if (a.mark != b.mark) { return a.mark > b.mark; }
                  return a.name < b.name;
              });
    for (const Pupil& p : pupils) {
        std::cout << p.name << " " << p.mark << ", ";
    }
    std::cout << "\n";
    auto by_mark = [](const Pupil& a, const Pupil& b) {
        return a.mark < b.mark;
    };
    auto best = std::max_element(pupils.begin(), pupils.end(),
                                 by_mark);
    std::cout << "first best: " << best->name << "\n";
}
