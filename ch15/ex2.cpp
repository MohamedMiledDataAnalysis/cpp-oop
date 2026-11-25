#include <iostream>
#include <string>

class Order {
public:
    Order() : number_{++count_} {}
    std::string id() const
    {
        return "A-" + std::to_string(number_);
    }
private:
    int number_;
    inline static int count_ = 0;
};

int main()
{
    Order a;
    Order b;
    Order c;
    std::cout << c.id() << "\n";
}
