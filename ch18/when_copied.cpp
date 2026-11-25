#include <iostream>
#include <string>
#include <vector>

class Noisy {
public:
    explicit Noisy(const std::string& n) : name_{n}
    {
        std::cout << "  make " << name_ << "\n";
    }
    Noisy(const Noisy& other) : name_{other.name_ + "'"}
    {
        std::cout << "  copy -> " << name_ << "\n";
    }
    ~Noisy() { std::cout << "  drop " << name_ << "\n"; }
private:
    std::string name_;
};

void by_value(Noisy) {}
void by_ref(const Noisy&) {}

int main()
{
    Noisy a{"a"};
    std::cout << "1. initialise\n";
    Noisy b = a;
    std::cout << "2. by value\n";
    by_value(a);
    std::cout << "3. by reference\n";
    by_ref(a);
    std::cout << "end\n";
}
