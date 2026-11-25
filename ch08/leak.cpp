#include <iostream>

int main()
{
    for (int i = 0; i < 3; ++i) {
        int* p = new int{i};
        std::cout << *p << " ";
    }
    std::cout << "\n";
}
