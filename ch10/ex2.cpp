#include <iostream>

class Wallet {
public:
    double balance = 0;

    void add(double amount) { balance += amount; }

    bool pay(double amount)
    {
        if (amount > balance) {
            return false;
        }
        balance -= amount;
        return true;
    }
};

int main()
{
    Wallet w;
    w.add(20);
    bool first = w.pay(15);
    bool second = w.pay(10);
    std::cout << first << " " << second << " " << w.balance
              << "\n";
}
