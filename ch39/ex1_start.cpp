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

// TODO: InvoiceFormatter

int main()
{
    std::cout << InvoiceFormatter{}.format(Invoice{7, 120}) << "\n";
}
