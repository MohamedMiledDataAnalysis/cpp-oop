#include <concepts>
#include <iostream>
#include <string>

// TODO: the concept Named and greet

struct Pupil { std::string name() const { return "Mia"; } };
struct City { const char* name() const { return "Lyon"; } };

int main()
{
    greet(Pupil{});
    greet(City{});
}
