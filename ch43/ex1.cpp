#include <iostream>
#include "bank/bank.h"

Money total_in(const Account& a)
{
    Money sum;
    for (const auto& t : a.history()) {
        if (t.amount > Money{}) { sum += t.amount; }
    }
    return sum;
}

int main()
{
    Bank bank;
    int ana = bank.open("Ana");
    int ben = bank.open("Ben");
    bank.at(ana).deposit(Money::pounds(250));
    bank.transfer(ana, ben, Money::pounds(75, 50));
    std::cout << total_in(bank.at(ana)) << "\n";
}
