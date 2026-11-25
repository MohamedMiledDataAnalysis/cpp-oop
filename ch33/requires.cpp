#include <concepts>
#include <iostream>
#include <string>
#include <vector>

template <typename T>
    requires std::integral<T> || std::floating_point<T>
T square(T x)
{
    return x * x;
}

void show(const std::integral auto& x)
{
    std::cout << "int " << x << "\n";
}

template <typename Container>
    requires requires(const Container& c) { c.size(); }
void report(const Container& c)
{
    std::cout << c.size() << " items\n";
}

int main()
{
    std::cout << square(3) << " " << square(1.5) << "\n";
    show(42);
    report(std::vector<int>{1, 2, 3});
    report(std::string{"hello"});
}
