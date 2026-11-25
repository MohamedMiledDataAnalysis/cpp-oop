#include <iostream>
#include <memory>
#include <utility>

// TODO: PriceRule, NoDiscount, Percent, Basket

int main()
{
    Basket b{100};
    std::cout << b.to_pay() << " ";
    b.set_rule(std::make_unique<Percent>(10));
    std::cout << b.to_pay() << "\n";
}
