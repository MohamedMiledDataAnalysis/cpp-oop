#include <iostream>
#include <string>

// TODO: write Clock

int main()
{
    Clock c;
    c.add_minutes(25);
    std::cout << c.text() << "\n";
}
