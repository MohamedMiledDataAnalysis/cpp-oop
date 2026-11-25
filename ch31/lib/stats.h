#pragma once
#include <vector>

template <typename T>
T total(const std::vector<T>& values)
{
    T sum{};
    for (const T& v : values) {
        sum += v;
    }
    return sum;
}
