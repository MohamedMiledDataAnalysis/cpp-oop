#include <cstddef>
#include <iostream>

class IntArray {
public:
    explicit IntArray(std::size_t n) : data_{new int[n]{}}, n_{n} {}
    // TODO: release the memory
    ~IntArray() {}
    IntArray(const IntArray&) = delete;
    IntArray& operator=(const IntArray&) = delete;
    int& operator[](std::size_t i) { return data_[i]; }
    std::size_t size() const { return n_; }
private:
    int* data_;
    std::size_t n_;
};

int main()
{
    IntArray a{3};
    a[0] = 1;
    a[1] = 2;
    a[2] = 3;
    std::cout << "sum " << a[0] + a[1] + a[2] << "\n";
}
