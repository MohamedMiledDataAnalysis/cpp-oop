#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

int add(int a, int b) { return a + b; }

TEST_CASE("add sums two whole numbers")
{
    CHECK(add(2, 3) == 5);
    CHECK(add(-1, 1) == 0);
}
