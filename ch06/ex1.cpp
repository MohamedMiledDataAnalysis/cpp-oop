#include <iostream>
#include <vector>

int main()
{
    std::vector<int> v{7, 3, 19, 4};
    int max = v[0];
    for (int x : v) {
        if (x > max) {
            max = x;
        }
    }
    std::cout << "Max: " << max << "\n";
}
