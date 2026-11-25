#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include <stdexcept>

class Temperature {
public:
    explicit Temperature(double c) : c_{c}
    {
        if (c < -273.15) {
            throw std::invalid_argument("too cold");
        }
    }
    double celsius() const { return c_; }
private:
    double c_;
};

TEST_CASE("temperatures below absolute zero are refused")
{
    CHECK_THROWS_AS(Temperature{-300}, std::invalid_argument);
    CHECK_NOTHROW(Temperature{-273.15});
}

TEST_CASE("decimals are compared with a tolerance")
{
    Temperature t{0.1 + 0.2};
    CHECK(t.celsius() == doctest::Approx(0.3));
}
