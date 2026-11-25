#include <iostream>
#include <stdexcept>
#include <string>

// TODO: private colour, protected checked setter

int main()
{
    Circle a{"blue"};
    std::cout << a.colour() << "\n";
    try {
        Circle b{"pink"};
    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
}
