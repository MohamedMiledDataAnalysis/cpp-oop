#include <iostream>
#include <vector>

int main()
{
    std::vector<int> v{12, 15, 9, 17};
    for (auto it = v.begin(); it != v.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";
    auto it = v.begin();
    ++it;
    *it = 16;                         // write through the iterator
    std::cout << v[1] << " " << (v.end() - v.begin()) << "\n";
}
