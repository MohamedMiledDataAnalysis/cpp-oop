#pragma once
#include <algorithm>
#include <ranges>
#include <string>
#include <vector>
#include "library.h"

inline std::vector<std::string> titles_by(const Library& lib,
                                          const std::string& author)
{
    auto view = lib.books()
        | std::views::values
        | std::views::filter([&](const Book& b) {
              return b.author == author;
          })
        | std::views::transform(&Book::title);
    std::vector<std::string> out(view.begin(), view.end());
    std::ranges::sort(out);
    return out;
}

inline std::vector<std::string> titles_containing(
    const Library& lib, const std::string& word)
{
    std::vector<std::string> out;
    for (const Book& b : lib.books() | std::views::values) {
        if (b.title.find(word) != std::string::npos) {
            out.push_back(b.title);
        }
    }
    return out;
}
