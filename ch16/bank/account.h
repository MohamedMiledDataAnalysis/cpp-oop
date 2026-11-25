#pragma once
#include <string>

class Account {
public:
    explicit Account(const std::string& owner);
    const std::string& owner() const;
    double balance() const;
    bool deposit(double amount);
    bool withdraw(double amount);
private:
    std::string owner_;
    double balance_ = 0.0;     // invariant: >= 0
};
