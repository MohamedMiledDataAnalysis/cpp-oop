#include <iostream>
#include <sstream>
#include <string>
#include "bank/account.h"

// TODO: statement returns text

int main()
{
    Account a{7, "Mia"};
    a.deposit(Money::pounds(3));
    std::string s = statement(a);
    std::cout << s.substr(0, s.find('\n')) << "\n";
}
