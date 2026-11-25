#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

// TODO: Money with a currency, checked in +=

int main()
{
    std::cout << (Money{100, "GBP"} + Money{50, "GBP"}).pence()
              << "\n";
    try {
        Money{100, "GBP"} + Money{50, "EUR"};
    } catch (const std::exception& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
}
