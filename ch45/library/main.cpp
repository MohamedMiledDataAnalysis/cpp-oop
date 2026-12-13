#include <iostream>
#include "library.h"
#include "search.h"
#include "storage.h"

int main()
{
    Library lib;
    lib.add_book({"B-0441", "Brindlecote", "Corvath", 1965});
    lib.add_book({"B-0141", "Glassreach", "Brennick", 1815});
    lib.add_book({"B-0143", "Saltmere", "Brennick", 1817});
    int ana = lib.add_member("Ana");
    int ben = lib.add_member("Ben");

    lib.borrow(ana, "B-0441", 1);
    lib.borrow(ben, "B-0141", 3);
    try {
        lib.borrow(ben, "B-0441", 4);
    } catch (const std::exception& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
    for (const auto& t : titles_by(lib, "Brennick")) {
        std::cout << "Brennick: " << t << "\n";
    }
    for (const auto& isbn : lib.overdue(16)) {
        std::cout << "overdue on day 16: "
                  << lib.books().at(isbn).title << "\n";
    }
    lib.give_back("B-0441");
    std::cout << "Brindlecote on loan: " << std::boolalpha
              << lib.loan_of("B-0441").has_value() << "\n";

    save_books(lib, "books.txt");
    Library copy;
    int n = load_books(copy, "books.txt");
    std::cout << n << " books reloaded\n";
}
