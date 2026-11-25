#include <iostream>
#include <vector>

void min_max(const std::vector<int>& v, int& lo, int& hi)
{
    lo = v.at(0);
    hi = v.at(0);
    for (int x : v) {
        if (x < lo) { lo = x; }
        if (x > hi) { hi = x; }
    }
}

int main()
{
    int lo = 0;
    int hi = 0;
    min_max({4, 9, 1, 7}, lo, hi);
    std::cout << lo << " " << hi << "\n";
}
