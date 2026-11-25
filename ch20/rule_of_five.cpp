#include <algorithm>
#include <cstddef>
#include <iostream>
#include <utility>

class Buffer {
public:
    explicit Buffer(std::size_t n)
        : data_{new int[n]{}}, n_{n} {}
    ~Buffer() { delete[] data_; }                  // 1
    Buffer(const Buffer& o)                        // 2
        : data_{new int[o.n_]}, n_{o.n_}
    {
        std::copy(o.data_, o.data_ + n_, data_);
    }
    Buffer(Buffer&& o) noexcept                    // 3
        : data_{std::exchange(o.data_, nullptr)},
          n_{std::exchange(o.n_, 0)} {}
    Buffer& operator=(Buffer o) noexcept           // 4, 5
    {
        std::swap(data_, o.data_);
        std::swap(n_, o.n_);
        return *this;
    }
    std::size_t size() const { return n_; }
private:
    int* data_;
    std::size_t n_;
};

int main()
{
    Buffer a{4};
    Buffer b = a;
    Buffer c = std::move(a);
    b = c;
    c = Buffer{2};
    std::cout << a.size() << b.size() << c.size() << "\n";
}
