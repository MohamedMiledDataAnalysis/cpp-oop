#include <iostream>
#include "todo/todo_list.h"

int main()
{
    todo::TodoList list;
    list.add("write chapter");
    list.add("test code");
    list.complete(0);
    for (const auto& t : list.remaining()) {
        std::cout << "- " << t << "\n";
    }
}
