#include <iomanip>
#include <iostream>

int main()
{
    double pounds = 0.10 + 0.10 + 0.10;
    int pence = 10 + 10 + 10;
    std::cout << std::setprecision(17);
    std::cout << "double: " << pounds << "\n";
    std::cout << "int: " << pence << "\n";
}
