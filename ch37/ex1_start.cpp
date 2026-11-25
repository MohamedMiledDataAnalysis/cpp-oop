#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> v{3, 1, 2};
    // TODO: sort the whole container
    std::sort(v.begin(), v.end());
    for (int x : v) { std::cout << x << " "; }
    std::cout << "\n";
}
