#include <iostream>

class Counter {
public:
    int count = 0;
    void increment() { count += 1; }
};

void bump_copy(Counter c) { c.increment(); }
void bump(Counter& c) { c.increment(); }
void show(const Counter& c) { std::cout << c.count << "\n"; }

int main()
{
    Counter a;
    bump_copy(a);
    show(a);
    bump(a);
    show(a);
}
