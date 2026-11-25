#include <iostream>
#include <string>
#include <utility>
#include <vector>

template <typename T = double>
class Measure {
public:
    explicit Measure(T v) : v_{v} {}
    T value() const { return v_; }
private:
    T v_;
};

int main()
{
    std::pair p{1, 2.5};                 // pair<int, double>
    std::vector v{1, 2, 3};              // vector<int>
    Measure m{7};                        // Measure<int>
    Measure<> d{0.5};                    // default: Measure<double>
    std::cout << p.second << " " << v.size() << " " << m.value()
              << " " << d.value() << "\n";
}
