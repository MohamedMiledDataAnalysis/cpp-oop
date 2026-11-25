#include <iostream>

class Counter {
public:
    void increment() { count_ += 1; }
    int value() const { return count_; }

private:
    int count_ = 0;
};

int main()
{
    Counter c;
    c.increment();
    c.increment();
    std::cout << c.value() << "\n";
}
