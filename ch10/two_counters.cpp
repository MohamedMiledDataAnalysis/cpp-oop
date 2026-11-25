#include <iostream>
#include <vector>

class Counter {
public:
    int count = 0;
    void increment() { count += 1; }
};

int main()
{
    Counter front_door;
    Counter back_door;
    front_door.increment();
    front_door.increment();
    back_door.increment();
    std::cout << front_door.count << " " << back_door.count
              << "\n";

    std::vector<Counter> floors(3);
    floors[1].increment();
    for (const Counter& c : floors) {
        std::cout << c.count << " ";
    }
    std::cout << "\n";
}
