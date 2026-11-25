#include <algorithm>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

// TODO: Member with the "at most 3" rule

int main()
{
    Member m{"Ana"};
    for (std::string isbn : {"1", "2", "3", "4"}) {
        std::cout << std::boolalpha << m.borrow(isbn) << " ";
    }
    m.give_back("2");
    std::cout << m.loans() << "\n";
}
