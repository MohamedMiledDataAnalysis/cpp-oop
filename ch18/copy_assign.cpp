#include <algorithm>
#include <cstddef>
#include <iostream>
#include <utility>

class Buffer {
public:
    explicit Buffer(std::size_t n)
        : data_{new int[n]{}}, n_{n} {}
    Buffer(const Buffer& other)
        : data_{new int[other.n_]}, n_{other.n_}
    {
        std::copy(other.data_, other.data_ + n_, data_);
    }
    Buffer& operator=(const Buffer& other)
    {
        Buffer temp{other};            // 1. copy
        std::swap(data_, temp.data_);  // 2. swap
        std::swap(n_, temp.n_);
        return *this;                  // 3. temp frees old
    }
    ~Buffer() { delete[] data_; }

    int& operator[](std::size_t i) { return data_[i]; }
    std::size_t size() const { return n_; }
private:
    int* data_;
    std::size_t n_;
};

int main()
{
    Buffer a{3};
    a[2] = 5;
    Buffer b{10};
    b = a;            // b gives up its 10 ints
    Buffer& same = b;
    b = same;         // self-assignment: harmless
    std::cout << b.size() << " " << b[2] << "\n";
}
