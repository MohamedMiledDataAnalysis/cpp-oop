#include <iostream>
#include <string>

class Contact {
public:
    Contact(std::string n, std::string e, std::string p)
        : name_{std::move(n)}, email_{std::move(e)},
          phone_{std::move(p)} {}
    std::string line() const
    {
        return name_ + " <" + email_ + "> " + phone_;
    }
private:
    std::string name_;
    std::string email_;
    std::string phone_;
};

int main()
{
    Contact a{"Ana", "ana@example.org", "0611"};
    Contact b = a;
    std::cout << b.line() << "\n";
}
