#include <iostream>

class Money {
public:
    explicit Money(long long pence) : pence_{pence} {}
    long long pence() const { return pence_; }

    Money& operator+=(const Money& other)
    {
        pence_ += other.pence_;
        return *this;
    }
    Money& operator*=(int times)
    {
        pence_ *= times;
        return *this;
    }
private:
    long long pence_;
};

Money operator+(Money a, const Money& b) { return a += b; }
Money operator*(Money a, int times) { return a *= times; }
Money operator*(int times, Money a) { return a *= times; }

int main()
{
    Money basket{0};
    basket += Money{250};
    basket += Money{120} * 3;
    Money doubled = 2 * basket;
    std::cout << basket.pence() << " " << doubled.pence() << "\n";
}
