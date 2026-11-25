#include <iostream>
#include <string>
#include <utility>
#include <vector>

class TodoList {
public:
    void add(std::string t) { tasks_.push_back(std::move(t)); }
    std::size_t count() const { return tasks_.size(); }
private:
    std::vector<std::string> tasks_;
};

int main()
{
    TodoList l;
    l.add("a");
    l.add("b");
    std::cout << l.count() << " tasks\n";
}
