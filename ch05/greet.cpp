#include <iostream>
#include <string>

void greet(std::string name)
{
    std::cout << "Hello, " << name << "!\n";
}

int main()
{
    greet("Lina");
    greet("Tom");
}
