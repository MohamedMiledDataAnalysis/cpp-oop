#include <iostream>

int main()
{
    for (int i = 0; i < 5; ++i) {
        std::cout << i << " ";
    }
    std::cout << "\n";
    int total = 0;
    for (int i = 1; i <= 4; ++i) {
        total += i;
    }
    std::cout << "1+2+3+4 = " << total << "\n";
}
