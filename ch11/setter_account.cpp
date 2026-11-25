#include <iostream>

class Account {
public:
    double balance() const { return balance_; }
    void set_balance(double b) { balance_ = b; }
private:
    double balance_ = 0.0;
};

int main()
{
    Account a;
    a.set_balance(a.balance() + 100);   // deposit
    a.set_balance(a.balance() - 250);   // withdraw: too much!
    std::cout << a.balance() << "\n";
}
