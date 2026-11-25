#include <concepts>
#include <iostream>

template <std::integral T>
T half(T x)
{
    return x / 2;
}

template <std::floating_point T>
T halve(T x)
{
    return x / 2;
}

int main()
{
    std::cout << half(7) << " " << half(10L) << " " << halve(7.0)
              << "\n";
}
