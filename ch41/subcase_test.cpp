#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include <stdexcept>
#include <vector>

class Stack {
public:
    void push(int x) { items_.push_back(x); }
    void pop()
    {
        if (items_.empty()) { throw std::out_of_range("empty"); }
        items_.pop_back();
    }
    int top() const { return items_.at(items_.size() - 1); }
    std::size_t size() const { return items_.size(); }
private:
    std::vector<int> items_;
};

TEST_CASE("stack")
{
    Stack s;                  // set-up, run again per subcase
    s.push(1);
    s.push(2);

    SUBCASE("top is the last pushed") { CHECK(s.top() == 2); }
    SUBCASE("pop removes the top")
    {
        s.pop();
        CHECK(s.top() == 1);
        CHECK(s.size() == 1);
    }
    SUBCASE("popping an empty stack throws")
    {
        s.pop();
        s.pop();
        CHECK_THROWS_AS(s.pop(), std::out_of_range);
    }
}
