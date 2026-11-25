#include <iostream>

int& biggest()
{
    int big = 100;
    return big;
}

int main()
{
    int& r = biggest();
    std::cout << r << "\n";
}
