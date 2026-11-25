#include <iostream>
#include <stdexcept>

class Account {
public:
    explicit Account(double b, double limit = 1e9)
        : balance_{b}, limit_{limit} {}
    double balance() const { return balance_; }
    void withdraw(double a)
    {
        if (a > balance_) { throw std::runtime_error("funds"); }
        balance_ -= a;
    }
    void deposit(double a)
    {
        if (balance_ + a > limit_) {
            throw std::runtime_error("limit exceeded");
        }
        balance_ += a;
    }
    void transfer(Account& to, double amount)
    {
        withdraw(amount);
        try {
            to.deposit(amount);
        } catch (...) {
            balance_ += amount;     // undo: cannot throw
            throw;
        }
    }
private:
    double balance_;
    double limit_;
};

int main()
{
    Account a{500};
    Account b{90, 100};
    try {
        a.transfer(b, 50);
    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
    std::cout << a.balance() << " " << b.balance() << "\n";
}
