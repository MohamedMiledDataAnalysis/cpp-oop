#include <iostream>

class Counter {
public:
    void increment() { count_ += 1; }
    // TODO: add value(), then make count_ private
    int count_ = 0;
};

int main()
{
    Counter c;
    c.increment();
    c.increment();
    std::cout << c.value() << "\n";
}
