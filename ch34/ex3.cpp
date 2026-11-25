#include <iostream>
#include <map>
#include <string>

class Inventory {
public:
    void restock(const std::string& product, int qty)
    {
        stock_[product] += qty;
    }
    void report() const
    {
        for (const auto& [product, qty] : stock_) {
            std::cout << product << " " << qty << "\n";
        }
    }
private:
    std::map<std::string, int> stock_;
};

int main()
{
    Inventory inv;
    inv.restock("pens", 40);
    inv.restock("ink", 5);
    inv.restock("pens", 10);
    inv.report();
}
