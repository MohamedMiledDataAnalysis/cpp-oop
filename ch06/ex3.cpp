#include <iostream>
#include <vector>

int main()
{
    std::vector<int> marks{8, 12, 15, 9, 16};
    int total = 0;
    for (int m : marks) {
        total += m;
    }
    double avg = static_cast<double>(total) / marks.size();
    int above = 0;
    for (int m : marks) {
        if (m >= avg) {
            ++above;
        }
    }
    std::cout << above << " of " << marks.size()
              << " at or above " << avg << "\n";
}
