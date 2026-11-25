#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "drawing.h"
#include "factory.h"

TEST_CASE("areas")
{
    CHECK(Rectangle(0, 0, 3, 2, '#').area() == 6);
    CHECK(Circle(0, 0, 1, 'o').area() == doctest::Approx(3.14159));
}

TEST_CASE("shapes outside the canvas are clipped")
{
    Drawing d;
    d.add(make_shape("rect -1 -1 2 2 #"));
    CHECK(d.render(3, 2) == "#..\n...\n");
}

TEST_CASE("copies are deep")
{
    Drawing a;
    a.add(make_shape("hline 0 0 2 -"));
    Drawing b = a;
    b.move_all(1, 0);
    CHECK(a.render(3, 1) == "--.\n");
    CHECK(b.render(3, 1) == ".--\n");
}

TEST_CASE("bad lines are refused")
{
    CHECK_THROWS_AS(make_shape("rect 1 2"), std::invalid_argument);
}
