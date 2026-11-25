#include <iostream>
#include <string>

class BankAccount {
public:
    explicit BankAccount(const std::string& number)
        : number_{number} {}
    BankAccount(const BankAccount&) = delete;
    BankAccount& operator=(const BankAccount&) = delete;
    const std::string& number() const { return number_; }
    double balance() const { return balance_; }
private:
    std::string number_;
    double balance_ = 0;
};

void print(const BankAccount& a)
{
    std::cout << a.number() << "\n";
}

int main()
{
    BankAccount acc{"FR76-0001"};
    print(acc);
}
