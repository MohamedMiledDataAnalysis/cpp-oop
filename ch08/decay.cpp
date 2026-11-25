#include <iostream>

int sum(const int* first, int count)
{
    int total = 0;
    for (int i = 0; i < count; ++i) {
        total += first[i];       // same as *(first + i)
    }
    return total;
}

int main()
{
    int marks[4]{12, 15, 9, 17};
    std::cout << sum(marks, 4) << "\n";
}
