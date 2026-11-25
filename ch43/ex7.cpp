#include <functional>
#include <iostream>
#include <utility>
#include "bank/money.h"

class InterestAccount {
public:
    using Rule = std::function<Money(Money)>;
    explicit InterestAccount(Rule r) : rule_{std::move(r)} {}
    void deposit(Money m) { balance_ += m; }
    void apply_interest() { balance_ += rule_(balance_); }
    void set_rule(Rule r) { rule_ = std::move(r); }
    Money balance() const { return balance_; }
private:
    Rule rule_;
    Money balance_;
};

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
