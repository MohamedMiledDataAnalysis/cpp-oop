#include <iostream>
#include <string>

void print_line(char symbol = '-', int length = 10)
{
    for (int i = 0; i < length; ++i) {
        std::cout << symbol;
    }
    std::cout << "\n";
}

int twice(int n) { return 2 * n; }
double twice(double x) { return 2 * x; }
std::string twice(std::string s) { return s + s; }

int main()
{
    print_line();
    print_line('*');
    print_line('=', 4);
    std::cout << twice(21) << " " << twice(1.25) << " "
              << twice(std::string{"ab"}) << "\n";
}
