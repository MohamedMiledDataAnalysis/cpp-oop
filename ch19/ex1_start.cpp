#include <cstring>
#include <iostream>
#include <utility>

class Name {
public:
    explicit Name(const char* t)
        : text_{new char[std::strlen(t) + 1]}
    {
        std::strcpy(text_, t);
    }
    Name(Name&& o) noexcept
        // TODO: steal the pointer, leave o empty
        : text_{o.text_}
    {
    }
    Name(const Name&) = delete;
    Name& operator=(const Name&) = delete;
    ~Name() { delete[] text_; }
    const char* c_str() const { return text_ ? text_ : ""; }
private:
    char* text_;
};

int main()
{
    Name a{"Ana"};
    Name b = std::move(a);
    std::cout << "[" << a.c_str() << "] [" << b.c_str() << "]\n";
}
