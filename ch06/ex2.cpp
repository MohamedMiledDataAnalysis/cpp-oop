#include <iostream>
#include <vector>

double average(std::vector<double> values)
{
    double total = 0.0;
    for (double x : values) {
        total += x;
    }
    return total / values.size();
}

int main()
{
    std::cout << average({12.5, 14, 9.5}) << "\n";
}
