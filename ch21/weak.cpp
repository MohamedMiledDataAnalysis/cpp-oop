#include <iostream>
#include <memory>
#include <string>

struct Person {
    std::string name;
    std::weak_ptr<Person> partner;          // does not own
    ~Person() { std::cout << "bye " << name << "\n"; }
};

int main()
{
    auto ana = std::make_shared<Person>();
    ana->name = "Ana";
    {
        auto ben = std::make_shared<Person>();
        ben->name = "Ben";
        ana->partner = ben;
        ben->partner = ana;
        if (auto p = ana->partner.lock()) {
            std::cout << "Ana's partner: " << p->name << "\n";
        }
    }
    if (ana->partner.expired()) {
        std::cout << "partner gone\n";
    }
}
