#include <iostream>
#include <set>
#include <vector>

// TODO: write print_range

int main()
{
    std::set<int> s{3, 1, 2};
    std::vector<int> v{7, 8, 9};
    print_range(s.begin(), s.end());
    print_range(v.begin(), v.begin() + 2);
}
