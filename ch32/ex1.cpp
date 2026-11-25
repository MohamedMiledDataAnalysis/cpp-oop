#include <deque>
#include <iostream>
#include <string>

template <typename T>
class Queue {
public:
    void push(const T& x) { items_.push_back(x); }
    void pop() { items_.pop_front(); }
    const T& front() const { return items_.front(); }
    bool empty() const { return items_.empty(); }
private:
    std::deque<T> items_;
};

int main()
{
    Queue<std::string> q;
    q.push("first");
    q.push("second");
    std::cout << q.front() << "\n";
}
