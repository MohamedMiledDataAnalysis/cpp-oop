#include <iostream>
#include "bank/bank.h"

// TODO: close refuses non-zero balances

int main()
{
    std::map<int, Account> accounts;
    accounts.emplace(1, Account{1, "Ana"});
    accounts.at(1).deposit(Money::pounds(5));
    try { close(accounts, 1); }
    catch (const std::exception& e) { std::cout << e.what() << "\n"; }
    accounts.at(1).withdraw(Money::pounds(5));
    close(accounts, 1);
    std::cout << accounts.size() << " accounts\n";
}
