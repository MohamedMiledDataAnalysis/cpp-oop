#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    auto is_pass = [](int mark) { return mark >= 10; };
    std::cout << std::boolalpha << is_pass(12) << " " << is_pass(8)
              << "\n";

    std::vector<int> marks{12, 17, 9, 15, 8};
    auto passes =
        std::count_if(marks.begin(), marks.end(), is_pass);
    auto first_fail = std::find_if(marks.begin(), marks.end(),
                                   [](int m) { return m < 10; });
    bool any_top = std::any_of(marks.begin(), marks.end(),
                               [](int m) { return m >= 16; });
    std::cout << passes << " passes, first fail " << *first_fail
              << ", top mark: " << any_top << "\n";
}
