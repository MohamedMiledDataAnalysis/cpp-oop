#include <iostream>
#include "account.h"

int main()
{
    Account a{"Lina"};
    a.deposit(100);
    std::cout << a.balance() << "\n";
}
