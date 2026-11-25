#include <deque>
#include <iostream>
#include <string>

// TODO: make the queue a template

int main()
{
    Queue<std::string> q;
    q.push("first");
    q.push("second");
    std::cout << q.front() << "\n";
}
