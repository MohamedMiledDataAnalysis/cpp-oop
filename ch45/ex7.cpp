#include <iostream>
#include <sstream>
#include <string>

int main()
{
    std::ostringstream loans;
    loans << "B-0441" << '|' << 1 << '|' << 15 << '\n';
    std::cout << loans.str();
}
