#include <iostream>
#include <stdexcept>
#include <vector>

int main()
{
    std::vector<int> v{1, 2, 3};
    try {
        std::cout << v.at(10) << "\n";
    } catch (const std::exception& e) {
        std::cout << "general handler\n";
    } catch (const std::out_of_range& e) {
        std::cout << "specific handler\n";
    }
}
