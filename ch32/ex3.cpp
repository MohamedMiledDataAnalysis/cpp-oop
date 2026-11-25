#include <iostream>
#include <vector>

template <typename T>
class Matrix {
public:
    Matrix(std::size_t r, std::size_t c)
        : r_{r}, c_{c}, d_(r * c) {}
    T& at(std::size_t i, std::size_t j)
    {
        return d_.at(i * c_ + j);
    }
    const T& at(std::size_t i, std::size_t j) const
    {
        return d_.at(i * c_ + j);
    }
    friend Matrix operator+(Matrix a, const Matrix& b)
    {
        for (std::size_t k = 0; k < a.d_.size(); ++k) {
            a.d_[k] += b.d_[k];
        }
        return a;
    }
private:
    std::size_t r_;
    std::size_t c_;
    std::vector<T> d_;
};

int main()
{
    Matrix<int> a{2, 2};
    a.at(0, 0) = 1;
    Matrix<int> b = a + a;
    std::cout << b.at(0, 0) << "\n";
}
