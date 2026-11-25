#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

class Account {
public:
    double balance() const { return balance_; }
    bool deposit(double a)
    {
        if (a <= 0) { return false; }
        balance_ += a;
        return true;
    }
    bool withdraw(double a)
    {
        if (a <= 0 || a >= balance_) { return false; }   // bug: >=
        balance_ -= a;
        return true;
    }
private:
    double balance_ = 0;
};

TEST_CASE("a new account is empty")
{
    Account a;
    CHECK(a.balance() == 0);
}

TEST_CASE("withdrawing the whole balance is allowed")
{
    Account a;
    REQUIRE(a.deposit(100));
    CHECK(a.withdraw(100));
    CHECK(a.balance() == 0);
}
