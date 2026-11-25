#pragma once
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>
#include "money.h"

struct Transaction {
    std::string label;
    Money amount;             // positive: in; negative: out
};

class Account {
public:
    Account(int number, std::string owner)
        : number_{number}, owner_{std::move(owner)} {}
    Account(const Account&) = delete;            // unique
    Account& operator=(const Account&) = delete;
    Account(Account&&) noexcept = default;       // can be stored
    Account& operator=(Account&&) noexcept = default;

    int number() const { return number_; }
    const std::string& owner() const { return owner_; }
    Money balance() const { return balance_; }
    const std::vector<Transaction>& history() const
    {
        return history_;
    }

    void deposit(Money m, const std::string& label = "deposit")
    {
        if (m <= Money{}) {
            throw std::invalid_argument("deposit must be positive");
        }
        balance_ += m;
        history_.push_back({label, m});
    }

    void withdraw(Money m, const std::string& label = "withdrawal")
    {
        if (m <= Money{}) {
            throw std::invalid_argument("must be positive");
        }
        if (m > balance_) {
            throw std::runtime_error("insufficient funds");
        }
        balance_ -= m;
        history_.push_back({label, Money{} - m});
    }

private:
    int number_;
    std::string owner_;
    Money balance_;                       // invariant: >= 0
    std::vector<Transaction> history_; // sums to balance_
};
