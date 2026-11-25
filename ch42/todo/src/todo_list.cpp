#include "todo/todo_list.h"
#include <utility>

namespace todo {

void TodoList::add(std::string title)
{
    tasks_.push_back({std::move(title)});
}

bool TodoList::complete(std::size_t index)
{
    if (index >= tasks_.size()) { return false; }
    tasks_[index].done = true;
    return true;
}

std::vector<std::string> TodoList::remaining() const
{
    std::vector<std::string> out;
    for (const Task& t : tasks_) {
        if (!t.done) { out.push_back(t.title); }
    }
    return out;
}

}
