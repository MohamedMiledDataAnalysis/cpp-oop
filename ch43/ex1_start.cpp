#include <iostream>
#include "bank/bank.h"

// TODO: total_in as a free function over the history

int main()
{
    Bank bank;
    int ana = bank.open("Ana");
    int ben = bank.open("Ben");
    bank.at(ana).deposit(Money::pounds(250));
    bank.transfer(ana, ben, Money::pounds(75, 50));
    std::cout << total_in(bank.at(ana)) << "\n";
}
