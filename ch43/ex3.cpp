#include <iostream>
#include "bank/bank.h"

void close(std::map<int, Account>& accounts, int number)
{
    auto it = accounts.find(number);
    if (it == accounts.end()) {
        throw std::out_of_range("no account");
    }
    if (it->second.balance() != Money{}) {
        throw std::runtime_error("balance not zero");
    }
    accounts.erase(it);
}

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
