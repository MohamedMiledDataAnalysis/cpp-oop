#include <algorithm>
#include <cstddef>
#include <iostream>
#include <utility>

class Buffer {
public:
    explicit Buffer(std::size_t n)
        : data_{new int[n]{}}, n_{n} {}
    Buffer(const Buffer& o) : data_{new int[o.n_]}, n_{o.n_}
    {
        std::copy(o.data_, o.data_ + n_, data_);
        std::cout << "copy\n";
    }
    Buffer(Buffer&& o) noexcept
        : data_{std::exchange(o.data_, nullptr)},
          n_{std::exchange(o.n_, 0)}
    {
        std::cout << "move\n";
    }
    Buffer& operator=(Buffer o) noexcept   // by value
    {
        std::swap(data_, o.data_);
        std::swap(n_, o.n_);
        return *this;
    }
    ~Buffer() { delete[] data_; }
    std::size_t size() const { return n_; }
private:
    int* data_;
    std::size_t n_;
};

int main()
{
    Buffer a{3};
    Buffer b = a;              // copy
    Buffer c = std::move(a);   // move
    std::cout << a.size() << " " << b.size() << " "
              << c.size() << "\n";
    b = Buffer{5};             // move-assign from a temporary
    std::cout << b.size() << "\n";
}
