#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main()
{
    std::vector<int> marks{12, 17, 9, 15, 9};
    std::sort(marks.begin(), marks.end());
    for (int m : marks) { std::cout << m << " "; }
    std::cout << "\n";

    auto it = std::find(marks.begin(), marks.end(), 15);
    std::cout << "15 at position " << (it - marks.begin()) << "\n";
    auto nines = std::count(marks.begin(), marks.end(), 9);
    std::cout << "nines: " << nines << "\n";
    int total = std::accumulate(marks.begin(), marks.end(), 0);
    auto [lo, hi] = std::minmax_element(marks.begin(), marks.end());
    std::cout << "total " << total << ", range " << *lo << "-"
              << *hi << "\n";
}
