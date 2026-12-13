#include <iostream>
#include "library/library.h"

std::vector<std::string> held_by(const Library& lib, int member_id)
{
    std::vector<std::string> out;
    for (const auto& [isbn, b] : lib.books()) {
        auto loan = lib.loan_of(isbn);
        if (loan && loan->member_id == member_id) {
            out.push_back(b.title);
        }
    }
    return out;
}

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
