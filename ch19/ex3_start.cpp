#include <iostream>
#include <string>
#include <utility>
#include <vector>

// TODO: a move-only account

int main()
{
    std::vector<BankAccount> bank;
    bank.push_back(BankAccount{"FR76-0001"});
    bank.emplace_back("FR76-0002");
    std::cout << bank.size() << " " << bank[1].number() << "\n";
}
