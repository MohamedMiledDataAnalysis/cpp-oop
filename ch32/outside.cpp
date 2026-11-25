#include <iostream>
#include <vector>

template <typename T>
class Stats {
public:
    void add(const T& x);
    T total() const;
private:
    std::vector<T> values_;
};

template <typename T>
void Stats<T>::add(const T& x)
{
    values_.push_back(x);
}

template <typename T>
T Stats<T>::total() const
{
    T sum{};
    for (const T& v : values_) { sum += v; }
    return sum;
}

int main()
{
    Stats<double> s;
    s.add(1.5);
    s.add(2.25);
    std::cout << s.total() << "\n";
}
