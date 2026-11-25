#include <iostream>
#include <stdexcept>
#include <string>

class Lock {
public:
    explicit Lock(const std::string& name) : name_{name}
    {
        std::cout << "lock " << name_ << "\n";
    }
    ~Lock() { std::cout << "unlock " << name_ << "\n"; }
    Lock(const Lock&) = delete;
    Lock& operator=(const Lock&) = delete;
private:
    std::string name_;
};

void update(int value)
{
    Lock guard{"accounts"};
    if (value < 0) {
        throw std::invalid_argument("negative value");
    }
    std::cout << "updated\n";
}

int main()
{
    try {
        update(5);
        update(-1);
    } catch (const std::exception& e) {
        std::cout << "error: " << e.what() << "\n";
    }
}
