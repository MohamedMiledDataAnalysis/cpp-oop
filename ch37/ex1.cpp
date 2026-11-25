#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> v{3, 1, 2};
    std::ranges::sort(v);
    for (int x : v) { std::cout << x << " "; }
    std::cout << "\n";
}
