#include <iostream>
#include <string>

class Base {
public:
    virtual ~Base() = default;               // Chapter 26
    Base() = default;
    Base(const Base&) = default;
    Base& operator=(const Base&) = default;
    Base(Base&&) noexcept = default;
    Base& operator=(Base&&) noexcept = default;
};

class Unique {
public:
    Unique() = default;
    Unique(const Unique&) = delete;
    Unique& operator=(const Unique&) = delete;
    Unique(Unique&&) noexcept = default;
    Unique& operator=(Unique&&) noexcept = default;
private:
    std::string id_ = "U-1";
};

int main()
{
    Unique a;
    Unique b = std::move(a);
    Base x;
    Base y = x;
    std::cout << "ok\n";
}
