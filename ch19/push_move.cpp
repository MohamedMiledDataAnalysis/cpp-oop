#include <iostream>
#include <string>
#include <utility>
#include <vector>

int main()
{
    std::vector<std::string> names;
    std::string line = "Lina Haddad";
    names.push_back(line);             // copy: still needed
    names.push_back(std::move(line));  // move: not needed
    names.push_back("Tom Ross");       // temporary: moved
    std::cout << names.size() << " [" << line << "]\n";
}
