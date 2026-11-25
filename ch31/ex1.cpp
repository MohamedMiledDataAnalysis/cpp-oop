#include <iostream>
#include <string>

template <typename T>
T smallest(T a, T b)
{
    return b < a ? b : a;
}

int main()
{
    std::cout << smallest(2, 9) << " " << smallest(1.5, 4.0) << " "
              << smallest(std::string{"pear"}, std::string{"apple"})
              << "\n";
}
