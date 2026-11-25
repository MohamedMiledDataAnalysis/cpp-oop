#include <iostream>
#include <string>

// TODO: write Range<T>

int main()
{
    Range<int> r{1, 10};
    Range<std::string> letters{"b", "m"};
    std::cout << std::boolalpha << r.contains(10) << " "
              << letters.contains(std::string{"cat"}) << " "
              << letters.contains(std::string{"zoo"}) << "\n";
}
