#include <iostream>

class Counter {
public:
    int count = 0;
    void increment() { count += 1; }
    void decrement();
};

void Counter::decrement()
{
    if (count > 0) {
        count -= 1;
    }
}

int main()
{
    Counter c;
    c.increment();
    c.increment();
    c.decrement();
    std::cout << c.count << " ";
    c.decrement();
    c.decrement();
    std::cout << c.count << "\n";
}
