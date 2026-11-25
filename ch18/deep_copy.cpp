#include <algorithm>
#include <cstddef>
#include <iostream>

class Buffer {
public:
    explicit Buffer(std::size_t n)
        : data_{new int[n]{}}, n_{n} {}
    Buffer(const Buffer& other)
        : data_{new int[other.n_]}, n_{other.n_}
    {
        std::copy(other.data_, other.data_ + n_, data_);
    }
    ~Buffer() { delete[] data_; }
    Buffer& operator=(const Buffer&) = delete;   // §18.4.4

    int& operator[](std::size_t i) { return data_[i]; }
    int operator[](std::size_t i) const { return data_[i]; }
private:
    int* data_;
    std::size_t n_;
};

int main()
{
    Buffer a{3};
    a[0] = 7;
    Buffer b = a;
    b[0] = 9;
    std::cout << a[0] << " " << b[0] << "\n";
}
