#include <iostream>
#include <vector>

class Statistics {
public:
    void add(double x)
    {
        values_.push_back(x);
        cache_valid_ = false;
    }
    double average() const
    {
        if (!cache_valid_) {
            double total = 0;
            for (double v : values_) { total += v; }
            cached_ = total / values_.size();
            cache_valid_ = true;
            ++computations_;
        }
        return cached_;
    }
    int computations() const { return computations_; }
private:
    std::vector<double> values_;
    mutable double cached_ = 0;
    mutable bool cache_valid_ = false;
    mutable int computations_ = 0;
};

int main()
{
    Statistics s;
    s.add(2);
    s.add(4);
    std::cout << s.average() << " " << s.average() << " ";
    s.add(9);
    std::cout << s.average() << " (" << s.computations()
              << " computations)\n";
}
