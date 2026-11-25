#include <array>
#include <iostream>
#include <string>

template <typename A, typename B>
auto add(A a, B b)
{
    return a + b;                   // return type deduced
}

template <typename T, std::size_t N>
std::size_t count_of(const std::array<T, N>&)
{
    return N;                       // N known at compile time
}

void show(const auto& x)            // C++20 abbreviated template
{
    std::cout << "[" << x << "] ";
}

int main()
{
    std::cout << add(3, 7.5) << " "
              << add(std::string{"a"}, "b") << "\n";
    std::array<int, 5> a{};
    std::cout << count_of(a) << "\n";
    show(42);
    show(std::string{"hi"});
    show(1.5);
    std::cout << "\n";
}
