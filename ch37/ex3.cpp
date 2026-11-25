#include <algorithm>
#include <functional>
#include <iostream>
#include <numeric>
#include <vector>

int main()
{
    std::vector<int> marks{12, 7, 15, 9, 18, 14};
    std::vector<int> sorted = marks;
    std::ranges::sort(sorted, std::ranges::greater{});
    std::vector<int> best(sorted.begin(), sorted.begin() + 3);
    for (int m : best) { std::cout << m << " "; }
    double avg = std::accumulate(best.begin(), best.end(), 0.0) / 3;
    std::cout << "average " << avg << "\n";
}
