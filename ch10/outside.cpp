#include <iostream>

class Counter {
public:
    int count = 0;
    int limit = 100;

    void increment();
    void add(int n);
    bool is_full() const;
};

void Counter::increment()
{
    add(1);
}

void Counter::add(int n)
{
    count += n;
    if (count > limit) {
        count = limit;
    }
}

bool Counter::is_full() const
{
    return count == limit;
}

int main()
{
    Counter room;
    room.limit = 3;
    room.add(2);
    room.increment();
    room.increment();
    std::cout << room.count << " " << std::boolalpha
              << room.is_full() << "\n";
}
