#include <iostream>

// TODO: Counter and StepCounter

int main()
{
    StepCounter c{5};
    c.step();
    c.step();
    c.step();
    std::cout << c.value() << "\n";
}
