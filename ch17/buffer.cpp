#include <cstddef>
#include <iostream>

class Buffer {
public:
    explicit Buffer(std::size_t size)
        : data_{new int[size]{}}, size_{size}
    {
        std::cout << "acquire " << size_ << "\n";
    }
    ~Buffer()
    {
        delete[] data_;
        std::cout << "release " << size_ << "\n";
    }
    int& at(std::size_t i) { return data_[i]; }
    std::size_t size() const { return size_; }

    Buffer(const Buffer&) = delete;             // Chapter 18
    Buffer& operator=(const Buffer&) = delete;
private:
    int* data_;
    std::size_t size_;
};

bool process(int n)
{
    Buffer data{100};
    if (n < 0) {
        std::cout << "bad input\n";
        return false;                 // destructor runs
    }
    data.at(0) = n;
    return true;                      // destructor runs
}

int main()
{
    process(5);
    process(-1);
}
