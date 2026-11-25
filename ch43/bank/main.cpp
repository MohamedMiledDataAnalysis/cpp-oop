#include <iostream>
#include "bank.h"

void print_statement(const Account& a)
{
    std::cout << "Account " << a.number() << " (" << a.owner()
              << ")\n";
    for (const Transaction& t : a.history()) {
        std::cout << "  " << t.label << ": " << t.amount << "\n";
    }
    std::cout << "  balance: " << a.balance() << "\n";
}

int main()
{
    Bank bank;
    int ana = bank.open("Ana");
    int ben = bank.open("Ben");
    bank.at(ana).deposit(Money::pounds(250));
    bank.transfer(ana, ben, Money::pounds(75, 50));
    try {
        bank.at(ben).withdraw(Money::pounds(100));
    } catch (const std::exception& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
    try {
        bank.transfer(ana, 9999, Money::pounds(10));
    } catch (const std::exception& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
    print_statement(bank.at(ana));
    print_statement(bank.at(ben));
}
