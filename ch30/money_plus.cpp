#include <iostream>

class Money {
public:
    explicit Money(long long pence) : pence_{pence} {}
    long long pence() const { return pence_; }
private:
    long long pence_;          // whole pence: exact (Exercise 2.3)
};

Money operator+(const Money& a, const Money& b)
{
    return Money{a.pence() + b.pence()};
}

Money operator-(const Money& a, const Money& b)
{
    return Money{a.pence() - b.pence()};
}

int main()
{
    Money coffee{320};
    Money cake{150};
    Money total = coffee + cake;
    std::cout << total.pence() << " " << (total - cake).pence()
              << "\n";
}
