#include <iostream>

int main()
{
    int* q = new int{42};
    std::cout << *q << "\n";
    *q = 43;
    std::cout << *q << "\n";
    delete q;
    q = nullptr;
}
