#pragma once
#include <map>
#include <stdexcept>
#include <string>
#include "account.h"

class Bank {
public:
    int open(const std::string& owner)
    {
        int n = next_number_++;
        accounts_.emplace(n, Account{n, owner});
        return n;
    }

    Account& at(int number)
    {
        auto it = accounts_.find(number);
        if (it == accounts_.end()) {
            throw std::out_of_range("no account "
                                    + std::to_string(number));
        }
        return it->second;
    }

    void transfer(int from, int to, Money m)
    {
        Account& a = at(from);     // both looked up first:
        Account& b = at(to);       // a missing one changes nothing
        if (from == to) {
            throw std::invalid_argument("same account");
        }
        a.withdraw(m, "transfer to " + std::to_string(to));
        try {
            b.deposit(m, "transfer from " + std::to_string(from));
        } catch (...) {
            a.deposit(m, "transfer reversed"); // undo, then report
            throw;
        }
    }

    std::size_t size() const { return accounts_.size(); }

private:
    std::map<int, Account> accounts_;   // numbers unique
    int next_number_ = 1001;
};
