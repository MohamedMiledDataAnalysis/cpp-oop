#include <iostream>
#include <map>
#include <string>

// TODO: Storage and MemoryStorage

int main()
{
    MemoryStorage m;
    Storage& s = m;
    s.save("city", "Lyon");
    std::cout << s.load("city") << "\n";
}
