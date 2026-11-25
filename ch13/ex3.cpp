#include <iostream>
#include <string>

class Label {
public:
    explicit Label(const std::string& t) : text_{t} {}
    const std::string& text() const { return text_; }
private:
    std::string text_;
};

std::string make_title()
{
    Label tag{"Report"};
    return tag.text();          // copied out before tag dies
}

int main()
{
    std::cout << make_title() << "\n";
}
