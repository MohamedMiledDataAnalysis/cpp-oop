#include <iostream>
#include <sstream>
#include <string>
#include "bank/account.h"

std::string statement(const Account& a)
{
    std::ostringstream out;
    out << "Account " << a.number() << " (" << a.owner() << ")\n";
    for (const Transaction& t : a.history()) {
        out << "  " << t.label << ": " << t.amount << "\n";
    }
    out << "  balance: " << a.balance() << "\n";
    return out.str();
}

int main()
{
    Account a{7, "Mia"};
    a.deposit(Money::pounds(3));
    std::string s = statement(a);
    std::cout << s.substr(0, s.find('\n')) << "\n";
}
