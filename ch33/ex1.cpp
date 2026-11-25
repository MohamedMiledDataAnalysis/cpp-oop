#include <concepts>
#include <iostream>
#include <vector>

template <std::floating_point T>
T average(const std::vector<T>& v)
{
    T sum{};
    for (const T& x : v) { sum += x; }
    return sum / static_cast<T>(v.size());
}

int main()
{
    std::cout << average(std::vector<double>{1, 2, 3, 4}) << "\n";
}
