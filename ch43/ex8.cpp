#include <iostream>
#include <optional>
#include <string>
#include "bank/money.h"

class Account {
public:
    void deposit(Money m) { balance_ += m; }
    std::optional<std::string> withdraw(Money m)
    {
        if (m > balance_) { return "insufficient funds"; }
        balance_ -= m;
        return std::nullopt;
    }
    Money balance() const { return balance_; }
private:
    Money balance_;
};

int main()
{
    Account a;
    a.deposit(Money::pounds(5));
    if (auto err = a.withdraw(Money::pounds(9))) {
        std::cout << "refused: " << *err << "\n";
    }
    a.withdraw(Money::pounds(9));          // result ignored!
    std::cout << a.balance() << "\n";
}
