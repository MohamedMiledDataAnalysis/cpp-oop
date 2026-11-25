#include <iostream>
#include <string>

class Label {
public:
    explicit Label(const std::string& t) : text_{t} {}
    const std::string& text() const { return text_; }
private:
    std::string text_;
};

// TODO: return by value instead of a reference

int main()
{
    std::cout << make_title() << "\n";
}
