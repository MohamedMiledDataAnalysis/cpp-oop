#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> marks{12, 7, 15, 9, 18};
    std::ranges::sort(marks);
    for (int m : marks) { std::cout << m << " "; }
    std::cout << "\n";
    auto pass = [](int m) { return m >= 10; };
    auto passes = std::ranges::count_if(marks, pass);
    auto it = std::ranges::find(marks, 15);
    bool found = it != marks.end();
    std::cout << passes << " passes, 15 is "
              << (found ? "present" : "absent") << ", max "
              << std::ranges::max(marks) << "\n";
}
