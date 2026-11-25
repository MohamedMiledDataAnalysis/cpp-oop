#include <iostream>
#include <memory>
#include <vector>

int main()
{
    std::vector<int> v{1, 2, 3};          // heap, managed
    auto p = std::make_unique<int>(42);   // heap, managed
    std::cout << v.size() << " " << *p << "\n";
}                                        // all freed here
