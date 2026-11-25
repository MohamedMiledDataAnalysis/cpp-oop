#include <iostream>
#include <vector>
#include "bank/bank.h"

// TODO: charge fees, report who could not pay

int main()
{
    Bank bank;
    int a = bank.open("Ana");
    int b = bank.open("Ben");
    bank.at(a).deposit(Money::pounds(10));
    auto unpaid = charge_fees(bank, {a, b});
    std::cout << bank.at(a).balance() << ", unpaid: "
              << unpaid.size() << "\n";
}
