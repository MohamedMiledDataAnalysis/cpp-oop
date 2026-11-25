#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>

class Name {
public:
    explicit Name(std::string s) : s_{std::move(s)}
    {
        if (s_.empty()) { throw std::invalid_argument("empty"); }
    }
    const std::string& text() const { return s_; }
private:
    std::string s_;
};

class Nickname : public Name {
public:
    using Name::Name;
    std::string shout() const { return text() + "!"; }
};

int main()
{
    Nickname n{"Bo"};
    std::cout << n.shout() << "\n";
}
