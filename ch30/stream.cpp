#include <iomanip>
#include <iostream>
#include <sstream>

class Money {
public:
    explicit Money(long long pence) : pence_{pence} {}
    long long pence() const { return pence_; }
private:
    long long pence_;
};

std::ostream& operator<<(std::ostream& out, const Money& m)
{
    long long p = m.pence();
    out << (p < 0 ? "-" : "") << "£" << std::llabs(p) / 100 << "."
        << std::setw(2) << std::setfill('0') << std::llabs(p) % 100
        << std::setfill(' ');
    return out;
}

int main()
{
    std::cout << Money{470} << " and " << Money{-5} << "\n";
    std::ostringstream text;
    text << Money{1999};
    std::cout << "[" << text.str() << "]\n";
}
