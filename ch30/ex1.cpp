#include <iostream>

class Money {
public:
    explicit Money(long long p) : pence_{p} {}
    long long pence() const { return pence_; }
    Money& operator-=(const Money& o)
    {
        pence_ -= o.pence_;
        return *this;
    }
private:
    long long pence_;
};

Money operator-(Money a, const Money& b) { return a -= b; }

int main()
{
    std::cout << (Money{470} - Money{320}).pence() << "\n";
}
