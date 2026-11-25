#include <iostream>
#include <map>
#include <optional>
#include <string>

class PhoneBook {
public:
    void add(const std::string& name, const std::string& number)
    {
        numbers_[name] = number;
    }
    std::optional<std::string> lookup(const std::string& name) const
    {
        if (auto it = numbers_.find(name); it != numbers_.end()) {
            return it->second;
        }
        return std::nullopt;
    }
    bool remove(const std::string& name)
    {
        return numbers_.erase(name) > 0;
    }
private:
    std::map<std::string, std::string> numbers_;
};

int main()
{
    PhoneBook book;
    book.add("Ana", "0611");
    std::cout << book.lookup("Ana").value_or("none") << " "
              << book.lookup("Ben").value_or("none") << "\n";
}
