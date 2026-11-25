#include <iostream>
#include <vector>

class Counter {
public:
    int count = 0;
    void increment() { count += 1; }
};

// TODO: reset_all and grand_total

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
