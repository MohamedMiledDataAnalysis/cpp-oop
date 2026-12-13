#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "library.h"
#include "search.h"

Library sample()
{
    Library lib;
    lib.add_book({"1", "Brindlecote", "Corvath", 1965});
    lib.add_book({"2", "Glassreach", "Brennick", 1815});
    lib.add_book({"3", "Larkmere", "Velloran", 1819});
    lib.add_book({"4", "Morrowfield", "Halvane", 1901});
    lib.add_member("Ana");
    lib.add_member("Ben");
    return lib;
}

TEST_CASE("a book is lent to one member at a time")
{
    Library lib = sample();
    lib.borrow(1, "1", 1);
    CHECK_THROWS_AS(lib.borrow(2, "1", 2), std::runtime_error);
    CHECK(lib.loan_of("1")->member_id == 1);
}

TEST_CASE("a member holds at most three books")
{
    Library lib = sample();
    lib.borrow(1, "1", 1);
    lib.borrow(1, "2", 1);
    lib.borrow(1, "3", 1);
    CHECK_THROWS(lib.borrow(1, "4", 1));
    CHECK_FALSE(lib.loan_of("4").has_value());   // nothing changed
}

TEST_CASE("unknown books and members are refused")
{
    Library lib = sample();
    CHECK_THROWS_AS(lib.borrow(1, "999", 1), std::out_of_range);
    CHECK_THROWS_AS(lib.borrow(42, "1", 1), std::out_of_range);
}

TEST_CASE("returning frees the book")
{
    Library lib = sample();
    lib.borrow(1, "1", 1);
    lib.give_back("1");
    CHECK_NOTHROW(lib.borrow(2, "1", 5));
    CHECK_THROWS(lib.give_back("2"));
}

TEST_CASE("searches")
{
    Library lib = sample();
    std::vector<std::string> expected{"Glassreach"};
    CHECK(titles_by(lib, "Brennick") == expected);
    CHECK(titles_containing(lib, "ark").size() == 1);
}
