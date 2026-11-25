#include <iostream>
#include <memory>
#include <vector>

class Discount {
public:
    virtual ~Discount() = default;
    virtual double apply(double price) const = 0;
};

class NoDiscount : public Discount {
public:
    double apply(double p) const override { return p; }
};

class Sale : public Discount {
public:
    double apply(double p) const override { return p * 0.8; }
};

class Loyalty : public Discount {  // added later, nothing edited
public:
    double apply(double p) const override { return p - 5; }
};

double checkout(double price, const Discount& d)
{
    return d.apply(price);
}

int main()
{
    std::vector<std::unique_ptr<Discount>> rules;
    rules.push_back(std::make_unique<NoDiscount>());
    rules.push_back(std::make_unique<Sale>());
    rules.push_back(std::make_unique<Loyalty>());
    for (const auto& r : rules) {
        std::cout << checkout(50, *r) << " ";
    }
    std::cout << "\n";
}
