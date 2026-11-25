#include <iostream>
#include <string>
#include <vector>

class SalesData {          // reason to change: the numbers
public:
    void add(double amount) { amounts_.push_back(amount); }
    double total() const
    {
        double t = 0;
        for (double a : amounts_) { t += a; }
        return t;
    }
private:
    std::vector<double> amounts_;
};

class TextFormatter {      // reason to change: the layout
public:
    std::string format(const SalesData& d) const
    {
        int total = static_cast<int>(d.total());
        return "Total sales: " + std::to_string(total);
    }
};

int main()
{
    SalesData d;
    d.add(120);
    d.add(80);
    std::cout << TextFormatter{}.format(d) << "\n";
}
