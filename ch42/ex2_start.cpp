#include <compare>
#include <iostream>
#include <string>
#include <utility>
#include <vector>

// TODO: DueDate and overdue

int main()
{
    TodoList l;
    l.add("tax return", {2026, 10, 31});
    l.add("dentist", {2026, 12, 2});
    for (const auto& t : l.overdue({2026, 11, 18})) {
        std::cout << t << "\n";
    }
}
