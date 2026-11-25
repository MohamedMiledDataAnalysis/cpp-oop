#include <iostream>
#include <string>

class Label {
public:
    explicit Label(const std::string& t) : text_{t} {}
    const std::string& text() const { return text_; }
private:
    std::string text_;
};

int main()
{
    const Label* p = nullptr;
    {
        Label tag{"fragile"};
        p = &tag;
    }
    std::cout << p->text() << "\n";
}
