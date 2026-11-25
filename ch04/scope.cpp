#include <iostream>

int main()
{
    int total = 0;
    for (int i = 0; i < 3; ++i) {
        int sq = i * i;
        total += sq;
    }
    std::cout << total << " " << sq << "\n";
}
