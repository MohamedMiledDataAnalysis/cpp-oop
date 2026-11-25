#include <iostream>
#include <vector>

class Counter {
public:
    int count = 0;
    void increment() { count += 1; }
};

void reset_all(std::vector<Counter>& counters)
{
    for (Counter& c : counters) {
        c.count = 0;
    }
}

int grand_total(const std::vector<Counter>& counters)
{
    int total = 0;
    for (const Counter& c : counters) {
        total += c.count;
    }
    return total;
}

int main()
{
    std::vector<Counter> doors(3);
    doors[0].increment();
    doors[2].increment();
    doors[2].increment();
    std::cout << grand_total(doors) << " ";
    reset_all(doors);
    std::cout << grand_total(doors) << "\n";
}
