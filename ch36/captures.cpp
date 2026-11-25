#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> marks{12, 17, 9, 15};
    int limit = 10;
    auto by_copy = [limit](int x) { return x > limit; };
    auto by_ref = [&limit](int x) { return x > limit; };
    limit = 14;
    std::cout << std::count_if(marks.begin(), marks.end(), by_copy)
              << " "
              << std::count_if(marks.begin(), marks.end(), by_ref)
              << "\n";

    int total = 0;
    std::for_each(marks.begin(), marks.end(),
                  [&total](int m) { total += m; });
    std::cout << total << "\n";
}
