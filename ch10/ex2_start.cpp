#include <iostream>

// TODO: write Wallet

int main()
{
    Wallet w;
    w.add(20);
    bool first = w.pay(15);
    bool second = w.pay(10);
    std::cout << first << " " << second << " " << w.balance
              << "\n";
}
