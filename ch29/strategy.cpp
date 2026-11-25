#include <iostream>
#include <memory>
#include <string>
#include <utility>

class Walker {
public:
    virtual ~Walker() = default;
    virtual std::string step() const = 0;
};

class Striding : public Walker {
public:
    std::string step() const override { return "stride"; }
};

class Hopping : public Walker {
public:
    std::string step() const override { return "hop"; }
};

class Robot {
public:
    explicit Robot(std::unique_ptr<Walker> w)
        : walker_{std::move(w)} {}
    void set_walker(std::unique_ptr<Walker> w)
    {
        walker_ = std::move(w);
    }
    void walk(int n) const
    {
        for (int i = 0; i < n; ++i) {
            std::cout << walker_->step() << " ";
        }
        std::cout << "\n";
    }
private:
    std::unique_ptr<Walker> walker_;
};

int main()
{
    Robot r{std::make_unique<Striding>()};
    r.walk(2);
    r.set_walker(std::make_unique<Hopping>());   // stairs ahead
    r.walk(3);
}
