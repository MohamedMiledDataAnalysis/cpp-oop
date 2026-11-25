#include <iostream>
#include <memory>

struct Engine {
    double litres;
};

void inspect(const Engine& e)
{
    std::cout << e.litres << "\n";
}

void maybe_inspect(const Engine* e)
{
    std::cout << (e ? "engine" : "no engine") << "\n";
}

int main()
{
    auto e = std::make_unique<Engine>(Engine{1.6});
    inspect(*e);
    maybe_inspect(e.get());
    e.reset();
    maybe_inspect(e.get());
}
