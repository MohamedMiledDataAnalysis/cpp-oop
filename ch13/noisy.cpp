#include <iostream>
#include <string>

class Noisy {
public:
    explicit Noisy(const std::string& name) : name_{name}
    {
        std::cout << "  + " << name_ << "\n";
    }
    ~Noisy()
    {
        std::cout << "  - " << name_ << "\n";
    }
    const std::string& name() const { return name_; }
private:
    std::string name_;
};

int main()
{
    std::cout << "start\n";
    Noisy outer{"outer"};
    {
        Noisy a{"a"};
        Noisy b{"b"};
        std::cout << "inner block ends\n";
    }
    std::cout << "main ends\n";
}
