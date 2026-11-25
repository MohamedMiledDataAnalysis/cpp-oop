#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "bank.h"

TEST_CASE("money is exact")
{
    CHECK(Money::pence(10) + Money::pence(20) == Money::pence(30));
    CHECK(Money::pounds(1, 5).in_pence() == 105);
}

TEST_CASE("an account refuses what would break its rules")
{
    Account a{1, "Ana"};
    CHECK_THROWS_AS(a.deposit(Money::pence(0)),
                    std::invalid_argument);
    CHECK_THROWS_AS(a.withdraw(Money::pence(1)),
                    std::runtime_error);
    CHECK(a.balance() == Money{});
    CHECK(a.history().empty());
}

TEST_CASE("the balance always equals the sum of the history")
{
    Account a{1, "Ana"};
    a.deposit(Money::pounds(10));
    a.withdraw(Money::pounds(3));
    Money sum;
    for (const auto& t : a.history()) { sum += t.amount; }
    CHECK(sum == a.balance());
}

TEST_CASE("a transfer is all or nothing")
{
    Bank bank;
    int a = bank.open("Ana");
    int b = bank.open("Ben");
    bank.at(a).deposit(Money::pounds(50));
    SUBCASE("success moves the money") {
        bank.transfer(a, b, Money::pounds(20));
        CHECK(bank.at(a).balance() == Money::pounds(30));
        CHECK(bank.at(b).balance() == Money::pounds(20));
    }
    SUBCASE("unknown account changes nothing") {
        CHECK_THROWS(bank.transfer(a, 42, Money::pounds(20)));
        CHECK(bank.at(a).balance() == Money::pounds(50));
    }
    SUBCASE("insufficient funds changes nothing") {
        CHECK_THROWS(bank.transfer(a, b, Money::pounds(80)));
        CHECK(bank.at(a).balance() == Money::pounds(50));
        CHECK(bank.at(b).balance() == Money{});
    }
}
