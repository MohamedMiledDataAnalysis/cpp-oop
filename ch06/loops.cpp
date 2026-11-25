#include <iostream>
#include <vector>

int main()
{
    std::vector<int> marks{12, 15, 9, 17};

    for (std::size_t i = 0; i < marks.size(); ++i) {
        std::cout << i << ":" << marks[i] << " ";
    }
    std::cout << "\n";

    int total = 0;
    for (int m : marks) {
        total += m;
    }
    double avg = static_cast<double>(total) / marks.size();
    std::cout << "average: " << avg << "\n";
}
