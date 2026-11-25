#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "bank/bank.h"

Money total(Bank& bank, std::initializer_list<int> numbers)
{
    Money sum;
    for (int n : numbers) { sum += bank.at(n).balance(); }
    return sum;
}

TEST_CASE("a transfer does not create or destroy money")
{
    Bank bank;
    int a = bank.open("Ana");
    int b = bank.open("Ben");
    bank.at(a).deposit(Money::pounds(40));
    Money before = total(bank, {a, b});
    bank.transfer(a, b, Money::pounds(15));
    CHECK(total(bank, {a, b}) == before);
}
