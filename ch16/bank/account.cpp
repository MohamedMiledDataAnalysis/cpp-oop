#include "account.h"

Account::Account(const std::string& owner) : owner_{owner} {}

const std::string& Account::owner() const { return owner_; }

double Account::balance() const { return balance_; }

bool Account::deposit(double amount)
{
    if (amount <= 0) {
        return false;
    }
    balance_ += amount;
    return true;
}

bool Account::withdraw(double amount)
{
    if (amount <= 0 || amount > balance_) {
        return false;
    }
    balance_ -= amount;
    return true;
}
