#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

class Wallet {
public:
    void add(double a) { balance_ += a; }
    bool pay(double a)
    {
        if (a > balance_) { return false; }
        balance_ -= a;
        return true;
    }
    double balance() const { return balance_; }
private:
    double balance_ = 0;
};

// TODO: two test cases
