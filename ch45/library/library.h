#pragma once
#include <map>
#include <optional>
#include <stdexcept>
#include <string>
#include <vector>
#include "model.h"

struct Loan {
    int member_id;
    int due_day;
};

class Library {
public:
    void add_book(const Book& b)
    {
        if (b.isbn.empty()) {
            throw std::invalid_argument("empty ISBN");
        }
        books_.insert_or_assign(b.isbn, b);
    }

    int add_member(const std::string& name)
    {
        int id = next_id_++;
        members_.emplace(id, Member{id, name});
        return id;
    }

    void borrow(int member_id, const std::string& isbn, int today)
    {
        Member& m = member(member_id);          // checks first
        if (!books_.contains(isbn)) {
            throw std::out_of_range("no book " + isbn);
        }
        if (loans_.contains(isbn)) {
            throw std::runtime_error(isbn + " is on loan");
        }
        m.take(isbn);         // may throw: nothing changed yet
        loans_.emplace(isbn, Loan{member_id, today + loan_days});
    }

    void give_back(const std::string& isbn)
    {
        auto it = loans_.find(isbn);
        if (it == loans_.end()) {
            throw std::runtime_error(isbn + " not on loan");
        }
        member(it->second.member_id).give_back(isbn);
        loans_.erase(it);
    }

    std::vector<std::string> overdue(int today) const
    {
        std::vector<std::string> out;
        for (const auto& [isbn, loan] : loans_) {
            if (loan.due_day < today) { out.push_back(isbn); }
        }
        return out;
    }

    const std::map<std::string, Book>& books() const
    {
        return books_;
    }
    std::optional<Loan> loan_of(const std::string& isbn) const
    {
        auto it = loans_.find(isbn);
        if (it == loans_.end()) { return std::nullopt; }
        return it->second;
    }

    static constexpr int loan_days = 14;

private:
    Member& member(int id)
    {
        auto it = members_.find(id);
        if (it == members_.end()) {
            throw std::out_of_range("no member");
        }
        return it->second;
    }

    std::map<std::string, Book> books_;
    std::map<int, Member> members_;
    std::map<std::string, Loan> loans_;   // one loan per ISBN
    int next_id_ = 1;
};
