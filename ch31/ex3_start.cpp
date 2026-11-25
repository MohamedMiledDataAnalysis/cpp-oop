#include <iostream>
#include <string>
#include <vector>

// TODO: one template plus one overload

int main()
{
    print_all(std::vector<int>{1, 2});
    print_all(std::vector<std::string>{"a", "b"});
    print_all(std::vector<bool>{true, false});
}
