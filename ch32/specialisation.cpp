#include <iostream>
#include <string>

template <typename T>
class Describer {
public:
    static std::string describe(const T& x)
    {
        return "value " + std::to_string(x);
    }
};

template <>
class Describer<bool> {
public:
    static std::string describe(bool b)
    {
        return b ? "yes" : "no";
    }
};

int main()
{
    std::cout << Describer<int>::describe(42) << ", "
              << Describer<bool>::describe(true) << "\n";
}
