#include <iostream>

namespace {
    int helper_calls = 0;      // visible in this file only

    int twice(int n)
    {
        ++helper_calls;
        return 2 * n;
    }
}

int main()
{
    std::cout << twice(4) << " " << twice(5) << " ("
              << helper_calls << " calls)\n";
}
