#include <iostream>
#include <string>
#include <vector>

template <typename T>
void print_all(const std::vector<T>& v)
{
    for (const T& x : v) { std::cout << x << " "; }
    std::cout << "\n";
}

void print_all(const std::vector<bool>& v)
{
    for (bool b : v) { std::cout << (b ? "yes" : "no") << " "; }
    std::cout << "\n";
}

int main()
{
    print_all(std::vector<int>{1, 2});
    print_all(std::vector<std::string>{"a", "b"});
    print_all(std::vector<bool>{true, false});
}
