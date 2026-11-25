#include <compare>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

struct DueDate {
    int year;
    int month;
    int day;
    auto operator<=>(const DueDate&) const = default;
};

class TodoList {
public:
    void add(std::string title, DueDate due)
    {
        tasks_.push_back({std::move(title), due});
    }
    std::vector<std::string> overdue(const DueDate& today) const
    {
        std::vector<std::string> out;
        for (const Task& t : tasks_) {
            if (t.due < today) { out.push_back(t.title); }
        }
        return out;
    }
private:
    struct Task { std::string title; DueDate due; };
    std::vector<Task> tasks_;
};

int main()
{
    TodoList l;
    l.add("tax return", {2026, 10, 31});
    l.add("dentist", {2026, 12, 2});
    for (const auto& t : l.overdue({2026, 11, 18})) {
        std::cout << t << "\n";
    }
}
