#include <iostream>

class Counter {
public:
    void increment() { ++count_; }
    int value() { return count_; }      // const forgotten
private:
    int count_ = 0;
};

void show(const Counter& c)
{
    std::cout << c.value() << "\n";
}

int main()
{
    Counter c;
    c.increment();
    show(c);
}
