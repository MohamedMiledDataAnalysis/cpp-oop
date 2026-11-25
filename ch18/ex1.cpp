#include <cstring>
#include <iostream>

class Name {
public:
    explicit Name(const char* text)
        : text_{new char[std::strlen(text) + 1]}
    {
        std::strcpy(text_, text);
    }
    Name(const Name& other)
        : text_{new char[std::strlen(other.text_) + 1]}
    {
        std::strcpy(text_, other.text_);
    }
    Name& operator=(const Name&) = delete;
    ~Name() { delete[] text_; }
    void set_first(char c) { text_[0] = c; }
    const char* c_str() const { return text_; }
private:
    char* text_;
};

int main()
{
    Name a{"Ana"};
    Name b = a;
    b.set_first('E');
    std::cout << a.c_str() << " " << b.c_str() << "\n";
}
