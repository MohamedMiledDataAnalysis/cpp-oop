#include <iostream>
#include <vector>

int main()
{
    std::vector<int> marks{12, 15, 9, 17};
    std::cout << "first: " << marks[0] << "\n";
    std::cout << "second: " << marks[1] << "\n";
    std::cout << "count: " << marks.size() << "\n";
    std::cout << "last: " << marks[marks.size() - 1] << "\n";
    marks[2] = 10;
    std::cout << "third is now " << marks[2] << "\n";
}
