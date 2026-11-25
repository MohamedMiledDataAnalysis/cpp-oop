#include <iostream>
#include <vector>
#include "bank/bank.h"

std::vector<int> charge_fees(Bank& bank,
                             const std::vector<int>& numbers)
{
    std::vector<int> unpaid;
    for (int n : numbers) {
        Account& a = bank.at(n);
        if (a.balance() >= Money::pounds(2)) {
            a.withdraw(Money::pounds(2), "monthly fee");
        } else {
            unpaid.push_back(n);
        }
    }
    return unpaid;
}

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
