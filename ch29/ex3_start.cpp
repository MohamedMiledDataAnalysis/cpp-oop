#include <iostream>
#include <memory>
#include <string>
#include <utility>

// TODO: two behaviour members

int main()
{
    Character archer{std::make_unique<Flying>(),
                     std::make_unique<Bow>()};
    std::cout << archer.act() << "\n";
}
