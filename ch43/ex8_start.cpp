#include <iostream>
#include <optional>
#include <string>
#include "bank/money.h"

// TODO: withdraw returns an optional error

int main()
{
    Account a;
    a.deposit(Money::pounds(5));
    if (auto err = a.withdraw(Money::pounds(9))) {
        std::cout << "refused: " << *err << "\n";
    }
    a.withdraw(Money::pounds(9));          // result ignored!
    std::cout << a.balance() << "\n";
}
