#include <iostream>

class Counter {
public:
    int limit = 100;
    void set_limit(int limit) { limit = limit; }
};

int main()
{
    Counter c;
    c.set_limit(5);
    std::cout << c.limit << "\n";
}
