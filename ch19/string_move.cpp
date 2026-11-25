#include <iostream>
#include <string>
#include <utility>

int main()
{
    std::string a(1000, 'x');
    std::string b = a;              // copy: 1000 chars
    std::string c = std::move(a);   // move: pointer only
    std::cout << b.size() << " " << c.size() << " "
              << a.size() << "\n";
}
