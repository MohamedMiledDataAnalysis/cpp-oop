#include <iostream>

class Counter {
public:
    int count = 0;

    void increment() { count += 1; }
    void reset() { count = 0; }
};

int main()
{
    Counter door;
    door.increment();
    door.increment();
    std::cout << door.count << "\n";
    door.reset();
    std::cout << door.count << "\n";
}
