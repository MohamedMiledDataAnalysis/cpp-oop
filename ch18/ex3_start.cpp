#include <iostream>
#include <string>

// TODO: a non-copyable account

void print(const BankAccount& a)
{
    std::cout << a.number() << "\n";
}

int main()
{
    BankAccount acc{"FR76-0001"};
    print(acc);
}
