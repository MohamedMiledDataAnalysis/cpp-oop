#include <iostream>
#include <vector>

struct Safe {
    Safe() = default;
    Safe(const Safe&) { std::cout << "c"; }
    Safe(Safe&&) noexcept { std::cout << "m"; }
};

struct Unsafe {
    Unsafe() = default;
    Unsafe(const Unsafe&) { std::cout << "c"; }
    Unsafe(Unsafe&&) { std::cout << "m"; }   // no noexcept
};

int main()
{
    std::vector<Safe> s(2);
    s.reserve(10);           // grows: elements relocated
    std::cout << "\n";
    std::vector<Unsafe> u(2);
    u.reserve(10);
    std::cout << "\n";
}
