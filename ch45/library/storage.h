#pragma once
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>
#include "library.h"

inline void save_books(const Library& lib, const std::string& path)
{
    std::ofstream out{path};
    if (!out) { throw std::runtime_error("cannot write " + path); }
    for (const auto& [isbn, b] : lib.books()) {
        out << b.isbn << '|' << b.title << '|' << b.author << '|'
            << b.year << '\n';
    }
}

inline int load_books(Library& lib, const std::string& path)
{
    std::ifstream in{path};
    if (!in) { throw std::runtime_error("cannot read " + path); }
    std::string line;
    int count = 0;
    while (std::getline(in, line)) {
        std::istringstream fields{line};
        Book b;
        std::string year;
        bool ok = std::getline(fields, b.isbn, '|')
                  && std::getline(fields, b.title, '|')
                  && std::getline(fields, b.author, '|')
                  && std::getline(fields, year);
        if (ok) {
            b.year = std::stoi(year);
            lib.add_book(b);
            ++count;
        }
    }
    return count;
}
