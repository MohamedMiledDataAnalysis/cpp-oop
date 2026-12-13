#include <algorithm>
#include <iostream>
#include <ranges>
#include "library/library.h"

// TODO: titles published in a range of years, by year

int main()
{
    Library lib;
    lib.add_book({"1", "Morrowfield", "Halvane", 1901});
    lib.add_book({"2", "Glassreach", "Brennick", 1815});
    lib.add_book({"3", "Larkmere", "Velloran", 1819});
    for (const auto& t : titles_from(lib, 1800, 1850)) {
        std::cout << t << "\n";
    }
}
