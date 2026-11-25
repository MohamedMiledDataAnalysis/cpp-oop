#include <concepts>
#include <iostream>
#include <string>
#include <vector>

template <std::integral T>
T twice(T x)
{
    return 2 * x;
}

int main()
{
    std::vector<std::string> words{"All", "set:"};
    std::cout << words[0] << ' ' << words[1]
              << " C++20 compiler found\n";
    return twice(0);
}
