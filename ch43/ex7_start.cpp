#include <functional>
#include <iostream>
#include <utility>
#include "bank/money.h"

// TODO: interest as a member strategy

int main()
{
    auto two_percent = [](Money b) {
        return Money::pence(b.in_pence() * 2 / 100);
    };
    InterestAccount acc{two_percent};
    acc.deposit(Money::pounds(500));
    acc.apply_interest();
    std::cout << acc.balance() << "\n";
}
