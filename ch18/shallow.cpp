#include <cstddef>

class Buffer {
public:
    explicit Buffer(std::size_t n)
        : data_{new int[n]{}}, n_{n} {}
    ~Buffer() { delete[] data_; }
    std::size_t size() const { return n_; }
private:
    int* data_;
    std::size_t n_;
};

int main()
{
    Buffer a{3};
    Buffer b = a;     // compiler's copy: copies data_
}
