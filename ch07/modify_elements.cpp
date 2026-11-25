#include <iostream>
#include <vector>

int main()
{
    std::vector<int> prices{10, 20, 30};
    for (int p : prices) {
        p = p * 2;              // changes a copy only
    }
    std::cout << prices[0] << "\n";
    for (int& p : prices) {
        p = p * 2;              // changes the element
    }
    std::cout << prices[0] << " " << prices[1] << " "
              << prices[2] << "\n";
}
