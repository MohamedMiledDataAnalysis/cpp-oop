#include <iostream>
#include <string>

int main()
{
    const double vat_rate = 0.20;
    double net = 50.0;
    auto gross = net * (1 + vat_rate);   // double
    auto count = 3;                      // int
    auto label = std::string{"Order"};   // std::string
    std::cout << label << ": " << count << " items, "
              << gross << " with VAT\n";
}
