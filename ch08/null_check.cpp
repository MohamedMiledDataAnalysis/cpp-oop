#include <iostream>

void show(const int* p)
{
    if (p == nullptr) {
        std::cout << "no value\n";
        return;
    }
    std::cout << "value " << *p << "\n";
}

int main()
{
    int a = 7;
    show(&a);
    show(nullptr);
}
