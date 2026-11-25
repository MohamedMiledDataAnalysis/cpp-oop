#include <iostream>
#include <string>
#include <utility>

class Name {
public:
    explicit Name(std::string t) : text_{std::move(t)} {}
    void set_first(char c) { text_.at(0) = c; }
    const std::string& text() const { return text_; }
private:
    std::string text_;
};

int main()
{
    Name a{"Ana"};
    Name b = a;
    b.set_first('E');
    Name c = std::move(b);
    std::cout << a.text() << " " << c.text() << "\n";
}
