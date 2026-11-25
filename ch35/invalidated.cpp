#include <iostream>
#include <vector>

int main()
{
    std::vector<int> v{1, 2, 3};
    for (auto it = v.begin(); it != v.end(); ++it) {
        if (*it == 2) {
            v.push_back(20);          // may move every element
        }
        std::cout << *it << " ";
    }
}
