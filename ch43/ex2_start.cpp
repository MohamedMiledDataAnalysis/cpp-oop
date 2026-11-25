#include <iostream>
#include <stdexcept>
#include "bank/money.h"

// TODO: an account with an overdraft limit

int main()
{
    Account a{Money::pounds(50)};
    a.withdraw(Money::pounds(30));
    std::cout << a.balance() << "\n";
    try { a.withdraw(Money::pounds(30)); }
    catch (const std::exception& e) { std::cout << e.what() << "\n"; }
}
