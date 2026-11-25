#include <algorithm>
#include <vector>

std::vector<int> load() { return {3, 1, 2}; }

int main()
{
    auto it = std::ranges::max_element(load());  // temporary
    return *it;
}
