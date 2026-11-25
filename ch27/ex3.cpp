#include <iostream>
#include <memory>
#include <string>
#include <vector>

struct Animal {
    virtual ~Animal() = default;
    virtual std::string sound() const = 0;
    virtual std::unique_ptr<Animal> clone() const = 0;
};
struct Dog : Animal {
    std::string sound() const override { return "woof"; }
    std::unique_ptr<Animal> clone() const override
    {
        return std::make_unique<Dog>(*this);
    }
};

class Zoo {
public:
    Zoo() = default;
    Zoo(const Zoo& o)
    {
        for (const auto& a : o.animals_) {
            animals_.push_back(a->clone());
        }
    }
    Zoo& operator=(Zoo o)
    {
        std::swap(animals_, o.animals_);
        return *this;
    }
    Zoo(Zoo&&) noexcept = default;
    void add(std::unique_ptr<Animal> a)
    {
        animals_.push_back(std::move(a));
    }
    void chorus() const
    {
        for (const auto& a : animals_) {
            std::cout << a->sound() << " ";
        }
        std::cout << "\n";
    }
private:
    std::vector<std::unique_ptr<Animal>> animals_;
};

int main()
{
    Zoo z;
    z.add(std::make_unique<Dog>());
    Zoo copy = z;
    copy.chorus();
}
