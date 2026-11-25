#include <iostream>

int main()
{
    for (int i = 1; i <= 10; ++i) {
        if (i % 2 == 0) {
            continue;          // skip even numbers
        }
        if (i > 7) {
            break;             // stop after 7
        }
        std::cout << i << " ";
    }
    std::cout << "\n";
}
