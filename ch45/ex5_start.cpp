#include <algorithm>
#include <iostream>
#include <ranges>
#include "library/library.h"

// TODO: titles published in a range of years, by year

int main()
{
    Library lib;
    lib.add_book({"1", "Kim", "Kipling", 1901});
    lib.add_book({"2", "Emma", "Austen", 1815});
    lib.add_book({"3", "Ivanhoe", "Scott", 1819});
    for (const auto& t : titles_from(lib, 1800, 1850)) {
        std::cout << t << "\n";
    }
}
