#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Product { std::string name; double price; };

// TODO: three cheapest with partial_sort

int main()
{
    show_cheapest({{"pen", 2}, {"ink", 5}, {"pad", 2}, {"bag", 30},
                   {"tape", 1}});
}
