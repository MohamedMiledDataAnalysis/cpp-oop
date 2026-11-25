#include <iostream>

class Matrix2 {
public:
    double at(int r, int c) const { return m_[r][c]; }
    double& at(int r, int c) { return m_[r][c]; }
    double det() const
    {
        return m_[0][0] * m_[1][1] - m_[0][1] * m_[1][0];
    }
private:
    double m_[2][2] = {{0, 0}, {0, 0}};
};

int main()
{
    Matrix2 m;
    m.at(0, 0) = 3;
    m.at(1, 1) = 3;
    const Matrix2& view = m;
    std::cout << view.det() << "\n";
}
