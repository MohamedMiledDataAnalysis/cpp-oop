#include <concepts>
#include <iostream>
#include <string>

template <typename T>
concept Named = requires(const T& x) {
    { x.name() } -> std::convertible_to<std::string>;
};

void greet(const Named auto& x)
{
    std::cout << "Hello, " << std::string{x.name()} << "\n";
}

struct Pupil { std::string name() const { return "Mia"; } };
struct City { const char* name() const { return "Lyon"; } };

int main()
{
    greet(Pupil{});
    greet(City{});
}
