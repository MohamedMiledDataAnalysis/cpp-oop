#include <iostream>
#include <vector>

// TODO: write Matrix<T>

int main()
{
    Matrix<int> a{2, 2};
    a.at(0, 0) = 1;
    Matrix<int> b = a + a;
    std::cout << b.at(0, 0) << "\n";
}
