#include <iostream>
#include <stdexcept>
#include <string>

class InsufficientFunds : public std::runtime_error {
public:
    InsufficientFunds(double balance, double wanted)
        : std::runtime_error("insufficient funds"),
          balance_{balance}, wanted_{wanted} {}
    double shortfall() const { return wanted_ - balance_; }
private:
    double balance_;
    double wanted_;
};

void withdraw(double& balance, double amount)
{
    if (amount > balance) {
        throw InsufficientFunds{balance, amount};
    }
    balance -= amount;
}

void pay_rent(double& balance)
{
    try {
        withdraw(balance, 800);
    } catch (const InsufficientFunds&) {
        std::cout << "rent: logging the failure\n";
        throw;                 // rethrow the same object
    }
}

int main()
{
    double balance = 500;
    try {
        pay_rent(balance);
    } catch (const InsufficientFunds& e) {
        std::cout << e.what() << ", short by "
                  << e.shortfall() << "\n";
    }
}
