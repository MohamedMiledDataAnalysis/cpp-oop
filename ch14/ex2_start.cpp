#include <iostream>

// TODO: write Matrix2

int main()
{
    Matrix2 m;
    m.at(0, 0) = 3;
    m.at(1, 1) = 3;
    const Matrix2& view = m;
    std::cout << view.det() << "\n";
}
