#include <iostream>
#include <stdexcept>
#include <string>

struct Step {
    std::string name;
    explicit Step(std::string n) : name{std::move(n)}
    {
        std::cout << "enter " << name << "\n";
    }
    ~Step() { std::cout << "leave " << name << "\n"; }
};

void parse()
{
    Step s{"parse"};
    throw std::invalid_argument("bad number");
}

void load()
{
    Step s{"load"};
    parse();
    std::cout << "never printed\n";
}

int main()
{
    try {
        load();
    } catch (const std::exception& e) {
        std::cout << "caught: " << e.what() << "\n";
    }
}
