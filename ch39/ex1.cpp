#include <iostream>
#include <string>

class Invoice {
public:
    Invoice(int number, int total)
        : number_{number}, total_{total} {}
    int number() const { return number_; }
    int total() const { return total_; }
private:
    int number_;
    int total_;
};

class InvoiceFormatter {
public:
    std::string format(const Invoice& i) const
    {
        return "Invoice " + std::to_string(i.number()) + ": "
               + std::to_string(i.total());
    }
};

int main()
{
    std::cout << InvoiceFormatter{}.format(Invoice{7, 120}) << "\n";
}
