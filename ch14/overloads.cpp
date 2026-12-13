#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class Shelf {
public:
    void add(const std::string& t) { books_.push_back(t); }

    const std::string& book(std::size_t i) const
    {
        return books_.at(i);
    }
    std::string& book(std::size_t i)
    {
        return books_.at(i);
    }
private:
    std::vector<std::string> books_;
};

int main()
{
    Shelf s;
    s.add("Brindlecote");
    s.book(0) += " (2nd ed.)";          // non-const version
    const Shelf& view = s;
    std::cout << view.book(0) << "\n";  // const version
}
