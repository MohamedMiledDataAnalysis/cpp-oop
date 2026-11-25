#include <iostream>

bool process(int n)
{
    int* data = new int[100];
    if (n < 0) {
        std::cout << "bad input\n";
        return false;                 // forgot delete[]
    }
    data[0] = n;
    delete[] data;
    return true;
}

int main()
{
    process(5);
    process(-1);
}
