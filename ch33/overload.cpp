#include <concepts>
#include <iostream>
#include <string>

std::string describe(std::integral auto x)
{
    return "whole number " + std::to_string(x);
}

std::string describe(std::floating_point auto x)
{
    return "decimal number " + std::to_string(x);
}

std::string describe(const std::string& s)
{
    return "text \"" + s + "\"";
}

int main()
{
    std::cout << describe(7) << "\n"
              << describe(2.5) << "\n"
              << describe(std::string{"hi"}) << "\n";
}
