#include <iostream>
#include <stdexcept>

// TODO: copies on the shelf

int main()
{
    Title emma{2};
    emma.lend();
    emma.lend();
    try { emma.lend(); }
    catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
    emma.give_back();
    std::cout << emma.available() << " available\n";
}
