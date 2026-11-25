#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include "todo/todo_list.h"

TEST_CASE("completed tasks are not remaining")
{
    todo::TodoList list;
    list.add("a");
    list.add("b");
    REQUIRE(list.complete(1));
    CHECK(list.remaining() == std::vector<std::string>{"a"});
    CHECK_FALSE(list.complete(5));
}
