#include <iostream>

class Account {
public:
    double balance() const { return balance_; }

    bool deposit(double amount)
    {
        if (amount <= 0) {
            return false;
        }
        balance_ += amount;
        return true;
    }

    bool withdraw(double amount)
    {
        if (amount <= 0 || amount > balance_) {
            return false;
        }
        balance_ -= amount;
        return true;
    }

private:
    double balance_ = 0.0;
};

int main()
{
    Account a;
    a.deposit(100);
    bool ok = a.withdraw(250);
    std::cout << std::boolalpha << ok << " " << a.balance()
              << "\n";
}
