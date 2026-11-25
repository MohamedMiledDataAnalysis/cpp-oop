#include <iostream>
#include <string>
#include <utility>

// TODO: Name with a std::string: rule of zero

int main()
{
    Name a{"Ana"};
    Name b = a;
    b.set_first('E');
    Name c = std::move(b);
    std::cout << a.text() << " " << c.text() << "\n";
}
