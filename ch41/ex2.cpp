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

TEST_CASE("paying too much is refused and changes nothing")
{
    Wallet w;
    w.add(20);
    CHECK_FALSE(w.pay(25));
    CHECK(w.balance() == doctest::Approx(20));
}

TEST_CASE("paying the exact balance empties the wallet")
{
    Wallet w;
    w.add(20);
    CHECK(w.pay(20));
    CHECK(w.balance() == doctest::Approx(0));
}
