#include <iostream>
#include <memory>

int main()
{
    // TODO: own the int with make_unique
    int* p = new int{42};
    std::cout << *p << "\n";
    delete p;
}
