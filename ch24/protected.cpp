#include <iostream>

class Account {
public:
    double balance() const { return balance_; }
protected:
    bool apply(double amount)          // for derived classes
    {
        if (balance_ + amount < 0) {
            return false;
        }
        balance_ += amount;
        return true;
    }
private:
    double balance_ = 0;               // invariant: >= 0
};

class Savings : public Account {
public:
    void deposit(double a) { if (a > 0) { apply(a); } }
    void add_interest(double rate) { apply(balance() * rate); }
};

int main()
{
    Savings s;
    s.deposit(200);
    s.add_interest(0.1);
    std::cout << s.balance() << "\n";
}
