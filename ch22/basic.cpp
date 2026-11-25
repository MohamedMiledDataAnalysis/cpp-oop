#include <iostream>
#include <stdexcept>
#include <string>

int parse_age(const std::string& text)
{
    int age = std::stoi(text);           // may throw
    if (age < 0 || age > 150) {
        throw std::out_of_range("age out of range: " + text);
    }
    return age;
}

int main()
{
    for (std::string t : {"42", "200", "abc"}) {
        try {
            std::cout << parse_age(t) << "\n";
        } catch (const std::out_of_range& e) {
            std::cout << "range: " << e.what() << "\n";
        } catch (const std::invalid_argument& e) {
            std::cout << "not a number: " << t << "\n";
        }
    }
}
