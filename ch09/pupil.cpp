#include <iostream>
#include <string>
#include <vector>

struct Pupil {
    std::string name;
    std::vector<int> marks;
};

double average(const Pupil& p)
{
    int total = 0;
    for (int m : p.marks) {
        total += m;
    }
    return static_cast<double>(total) / p.marks.size();
}

int main()
{
    Pupil mia{"Mia", {12, 15, 18}};
    mia.marks.push_back(11);
    std::cout << mia.name << ": " << average(mia) << "\n";
}
