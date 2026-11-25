#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Noisy {
public:
    explicit Noisy(const std::string& name) : name_{name}
    {
        std::cout << "  + " << name_ << "\n";
    }
    ~Noisy() { std::cout << "  - " << name_ << "\n"; }
    const std::string& name() const { return name_; }
private:
    std::string name_;
};

int main()
{
    std::cout << "1. temporary\n";
    std::string copy = Noisy{"temp"}.name();
    std::cout << "  copied " << copy << "\n";

    std::cout << "2. vector\n";
    {
        std::vector<Noisy> v;
        v.reserve(2);
        v.emplace_back("v0");
        v.emplace_back("v1");
        std::cout << "  vector goes out of scope\n";
    }

    std::cout << "3. heap\n";
    auto h = std::make_unique<Noisy>("heap");
    h.reset();
    std::cout << "end\n";
}
