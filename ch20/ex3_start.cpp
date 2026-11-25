#include <iostream>
#include <string>

// TODO: the rule-of-zero version

int main()
{
    Contact a{"Ana", "ana@example.org", "0611"};
    Contact b = a;
    std::cout << b.line() << "\n";
}
