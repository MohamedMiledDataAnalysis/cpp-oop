#include <iostream>
#include "account.h"

int main()
{
    Account a{"Lina"};
    a.deposit(100);
    a.withdraw(30);
    std::cout << a.owner() << ": " << a.balance() << "\n";
}
