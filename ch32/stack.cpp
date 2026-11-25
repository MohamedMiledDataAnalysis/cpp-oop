#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

template <typename T>
class Stack {
public:
    void push(const T& x) { items_.push_back(x); }
    void pop()
    {
        if (items_.empty()) { throw std::out_of_range("empty"); }
        items_.pop_back();
    }
    const T& top() const
    {
        if (items_.empty()) { throw std::out_of_range("empty"); }
        return items_.back();
    }
    std::size_t size() const { return items_.size(); }
private:
    std::vector<T> items_;
};

int main()
{
    Stack<int> numbers;
    numbers.push(4);
    numbers.push(7);
    Stack<std::string> words;
    words.push("top");
    std::cout << numbers.top() << " " << numbers.size() << " "
              << words.top() << "\n";
}
