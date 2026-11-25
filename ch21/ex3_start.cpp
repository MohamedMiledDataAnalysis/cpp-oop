#include <iostream>
#include <memory>
#include <string>
#include <vector>

// TODO: Team owns Players; Players point back

int main()
{
    Team t;
    t.add("Ana");
    t.add("Ben");
    std::cout << t.size() << " players\n";
}
