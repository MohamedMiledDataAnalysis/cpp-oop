#include <functional>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

class Account {
public:
    using Listener = std::function<void(double new_balance)>;
    void subscribe(Listener l)
    {
        listeners_.push_back(std::move(l));
    }
    void deposit(double amount)
    {
        balance_ += amount;
        for (const auto& l : listeners_) {     // notify
            l(balance_);
        }
    }
private:
    double balance_ = 0;
    std::vector<Listener> listeners_;
};

int main()
{
    Account acc;
    acc.subscribe([](double b) {
        std::cout << "screen: " << b << "\n";
    });
    int alerts = 0;
    acc.subscribe([&alerts](double b) {
        if (b > 100) { ++alerts; }
    });
    acc.deposit(80);
    acc.deposit(50);
    std::cout << "alerts: " << alerts << "\n";
}
