#include <iostream>

int main()
{
    int mark = 0;
    std::cout << "Mark out of 20: ";
    std::cin >> mark;
    if (mark >= 16) {
        std::cout << "Very good\n";
    } else if (mark >= 12) {
        std::cout << "Good\n";
    } else if (mark >= 10) {
        std::cout << "Pass\n";
    } else {
        std::cout << "Not yet\n";
    }
}
