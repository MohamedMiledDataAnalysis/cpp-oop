#include <iostream>
#include <vector>

int main()
{
    std::vector<int> marks{12, 15, 9};
    std::cout << marks.at(1) << "\n";
    std::cout << marks.at(3) << "\n";
    std::cout << "never printed\n";
}
