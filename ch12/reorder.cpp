#include <iostream>

class Range {
public:
    Range(int low, int size)
        : size_{size}, high_{low + size_}   // reads size_
    {
    }
    int high() const { return high_; }
private:
    int high_;
    int size_;
};

int main()
{
    Range r{10, 5};
    std::cout << "high is " << (r.high() > 0) << "\n";
}
