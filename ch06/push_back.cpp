#include <iostream>
#include <string>
#include <vector>

int main()
{
    std::vector<std::string> shopping;
    std::cout << shopping.size() << " items\n";
    shopping.push_back("bread");
    shopping.push_back("milk");
    shopping.push_back("apples");
    std::cout << shopping.size() << " items, first is "
              << shopping[0] << "\n";
    shopping.pop_back();
    std::cout << shopping.size() << " items, last is "
              << shopping.back() << "\n";
}
