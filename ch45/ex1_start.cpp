#include <iostream>
#include "library/library.h"

// TODO: titles held by a member

int main()
{
    Library lib;
    lib.add_book({"1", "Brindlecote", "Corvath", 1965});
    lib.add_book({"2", "Glassreach", "Brennick", 1815});
    int ana = lib.add_member("Ana");
    lib.borrow(ana, "2", 1);
    for (const auto& t : held_by(lib, ana)) {
        std::cout << t << "\n";
    }
}
