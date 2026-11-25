#include <iostream>
#include <string>
#include <vector>

// TODO: a member instead of a base

int main()
{
    Logger log;
    log.add("start");
    log.add("stop");
    std::cout << log.size() << "\n";
}
