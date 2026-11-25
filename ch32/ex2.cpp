#include <iostream>
#include <string>

template <typename T>
class Range {
public:
    Range(T low, T high) : low_{low}, high_{high} {}
    bool contains(const T& x) const
    {
        return !(x < low_) && !(high_ < x);
    }
private:
    T low_;
    T high_;
};

int main()
{
    Range<int> r{1, 10};
    Range<std::string> letters{"b", "m"};
    std::cout << std::boolalpha << r.contains(10) << " "
              << letters.contains(std::string{"cat"}) << " "
              << letters.contains(std::string{"zoo"}) << "\n";
}
