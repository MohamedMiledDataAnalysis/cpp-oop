#pragma once
#include <compare>
#include <cstdlib>
#include <iomanip>
#include <ostream>

class Money {
public:
    constexpr Money() = default;
    static constexpr Money pence(long long p) { return Money{p}; }
    static constexpr Money pounds(long long whole, int p = 0)
    {
        return Money{whole * 100 + p};
    }
    long long in_pence() const { return pence_; }

    Money& operator+=(Money o) { pence_ += o.pence_; return *this; }
    Money& operator-=(Money o) { pence_ -= o.pence_; return *this; }
    friend Money operator+(Money a, Money b) { return a += b; }
    friend Money operator-(Money a, Money b) { return a -= b; }
    auto operator<=>(const Money&) const = default;

    friend std::ostream& operator<<(std::ostream& out, Money m)
    {
        long long p = m.pence_;
        long long a = std::llabs(p);
        out << (p < 0 ? "-" : "") << "£" << a / 100 << '.'
            << std::setw(2) << std::setfill('0') << a % 100
            << std::setfill(' ');
        return out;
    }
private:
    constexpr explicit Money(long long p) : pence_{p} {}
    long long pence_ = 0;
};
