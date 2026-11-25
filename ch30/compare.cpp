#include <compare>
#include <iostream>

class Money {
public:
    explicit Money(long long pence) : pence_{pence} {}
    bool operator==(const Money&) const = default;
    auto operator<=>(const Money&) const = default;
private:
    long long pence_;
};

int main()
{
    Money a{300};
    Money b{450};
    std::cout << std::boolalpha << (a == b) << " " << (a != b)
              << " " << (a < b) << " " << (a >= b) << "\n";
}
