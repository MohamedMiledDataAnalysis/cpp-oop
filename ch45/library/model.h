#pragma once
#include <algorithm>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

struct Book {
    std::string isbn;
    std::string title;
    std::string author;
    int year = 0;
};

class Member {
public:
    Member(int id, std::string name)
        : id_{id}, name_{std::move(name)} {}
    int id() const { return id_; }
    const std::string& name() const { return name_; }
    const std::vector<std::string>& held() const { return held_; }
    bool can_borrow() const { return held_.size() < max_loans; }

    void take(const std::string& isbn)          // called by Library
    {
        if (!can_borrow()) {
            throw std::runtime_error(name_ + " has 3 books");
        }
        held_.push_back(isbn);
    }
    void give_back(const std::string& isbn)
    {
        std::erase(held_, isbn);
    }
    static constexpr std::size_t max_loans = 3;
private:
    int id_;
    std::string name_;
    std::vector<std::string> held_;   // size <= max_loans
};
