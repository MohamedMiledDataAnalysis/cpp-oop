#include <iostream>
#include <sstream>
#include <string>

int main()
{
    std::ostringstream loans;
    loans << "978-0441" << '|' << 1 << '|' << 15 << '\n';
    std::cout << loans.str();
}
