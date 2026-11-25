#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

class Money {
public:
    Money(long long p, std::string c) : p_{p}, cur_{std::move(c)} {}
    Money& operator+=(const Money& o)
    {
        if (o.cur_ != cur_) {
            throw std::invalid_argument(cur_ + " + " + o.cur_);
        }
        p_ += o.p_;
        return *this;
    }
    long long pence() const { return p_; }
private:
    long long p_;
    std::string cur_;
};

Money operator+(Money a, const Money& b) { return a += b; }

int main()
{
    std::cout << (Money{100, "GBP"} + Money{50, "GBP"}).pence()
              << "\n";
    try {
        Money{100, "GBP"} + Money{50, "EUR"};
    } catch (const std::exception& e) {
        std::cout << "refused: " << e.what() << "\n";
    }
}
