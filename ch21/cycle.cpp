#include <iostream>
#include <memory>
#include <string>

struct Person {
    std::string name;
    std::shared_ptr<Person> partner;
    ~Person() { std::cout << "bye " << name << "\n"; }
};

int main()
{
    auto ana = std::make_shared<Person>();
    ana->name = "Ana";
    auto ben = std::make_shared<Person>();
    ben->name = "Ben";
    ana->partner = ben;
    ben->partner = ana;
    std::cout << "end of main\n";
}
