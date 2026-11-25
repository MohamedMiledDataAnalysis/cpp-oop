#include <iostream>
#include <stdexcept>
#include "bank/money.h"

class Account {
public:
    explicit Account(Money limit = Money{}) : limit_{limit} {}
    void deposit(Money m) { balance_ += m; }
    void withdraw(Money m)
    {
        if (balance_ - m < Money{} - limit_) {
            throw std::runtime_error("over limit");
        }
        balance_ -= m;
    }
    Money balance() const { return balance_; }
private:
    Money limit_;
    Money balance_;            // invariant: balance_ >= -limit_
};

int main()
{
    Account a{Money::pounds(50)};
    a.withdraw(Money::pounds(30));
    std::cout << a.balance() << "\n";
    try { a.withdraw(Money::pounds(30)); }
    catch (const std::exception& e) { std::cout << e.what() << "\n"; }
}
