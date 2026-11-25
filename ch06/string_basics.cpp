#include <iostream>
#include <string>

int main()
{
    std::string word = "Hello";
    std::cout << word.size() << "\n";
    std::cout << word[0] << word[4] << "\n";
    word[0] = 'J';
    std::cout << word << "\n";
    for (char c : word) {
        std::cout << c << '-';
    }
    std::cout << "\n";
}
