#include <iostream>
#include <string>
#include <utility>
#include <vector>

class BankAccount {
public:
    explicit BankAccount(std::string number)
        : number_{std::move(number)} {}
    BankAccount(const BankAccount&) = delete;
    BankAccount& operator=(const BankAccount&) = delete;
    BankAccount(BankAccount&&) noexcept = default;
    BankAccount& operator=(BankAccount&&) noexcept = default;
    const std::string& number() const { return number_; }
private:
    std::string number_;
};

int main()
{
    std::vector<BankAccount> bank;
    bank.push_back(BankAccount{"FR76-0001"});
    bank.emplace_back("FR76-0002");
    std::cout << bank.size() << " " << bank[1].number() << "\n";
}
