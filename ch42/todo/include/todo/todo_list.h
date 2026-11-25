#pragma once
#include <string>
#include <vector>

namespace todo {

class TodoList {
public:
    void add(std::string title);
    bool complete(std::size_t index);
    std::vector<std::string> remaining() const;
private:
    struct Task {
        std::string title;
        bool done = false;
    };
    std::vector<Task> tasks_;
};

}
