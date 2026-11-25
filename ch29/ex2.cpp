#include <iostream>
#include <memory>
#include <utility>

class PriceRule {
public:
    virtual ~PriceRule() = default;
    virtual double apply(double total) const = 0;
};

class NoDiscount : public PriceRule {
public:
    double apply(double total) const override { return total; }
};

class Percent : public PriceRule {
public:
    explicit Percent(double p) : p_{p} {}
    double apply(double total) const override
    {
        return total * (1 - p_ / 100);
    }
private:
    double p_;
};

class Basket {
public:
    explicit Basket(double total)
        : total_{total}, rule_{std::make_unique<NoDiscount>()} {}
    void set_rule(std::unique_ptr<PriceRule> r)
    {
        rule_ = std::move(r);
    }
    double to_pay() const { return rule_->apply(total_); }
private:
    double total_;
    std::unique_ptr<PriceRule> rule_;
};

int main()
{
    Basket b{100};
    std::cout << b.to_pay() << " ";
    b.set_rule(std::make_unique<Percent>(10));
    std::cout << b.to_pay() << "\n";
}
