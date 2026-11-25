#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"

class Counter {
public:
    void increment() { ++n_; }
    void reset() { n_ = 0; }
    int value() const { return n_; }
private:
    int n_ = 0;
};

TEST_CASE("counter")
{
    Counter c;
    // TODO: check increment and reset
}
