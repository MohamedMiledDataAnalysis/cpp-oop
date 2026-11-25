#include <iostream>

int main()
{
    int score = 0;
    int* p = &score;
    *p = 100;
    std::cout << score << "\n";
}
