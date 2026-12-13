#include <algorithm>
#include <iostream>
#include <ranges>
#include "library/library.h"

std::vector<std::string> titles_from(const Library& lib,
                                     int first, int last)
{
    auto in_range = [=](const Book& b) {
        return b.year >= first && b.year <= last;
    };
    auto view = lib.books() | std::views::values
                            | std::views::filter(in_range);
    std::vector<Book> found(view.begin(), view.end());
    std::ranges::sort(found, {}, &Book::year);
    std::vector<std::string> out;
    for (const Book& b : found) { out.push_back(b.title); }
    return out;
}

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
