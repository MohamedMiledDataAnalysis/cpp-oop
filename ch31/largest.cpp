#include <iostream>
#include <string>

template <typename T>
T largest(T a, T b)
{
    return a < b ? b : a;
}

int main()
{
    std::cout << largest(3, 7) << "\n";
    std::cout << largest(2.5, 1.5) << "\n";
    std::cout << largest(std::string{"pear"}, std::string{"apple"})
              << "\n";
}
