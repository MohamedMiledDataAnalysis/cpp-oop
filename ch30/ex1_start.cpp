#include <iostream>

class Money {
public:
    explicit Money(long long p) : pence_{p} {}
    long long pence() const { return pence_; }
    // TODO: operator-= as a member
private:
    long long pence_;
};

// TODO: operator- written with -=

int main()
{
    std::cout << (Money{470} - Money{320}).pence() << "\n";
}
