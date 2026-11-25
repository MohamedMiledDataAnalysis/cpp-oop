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
        // TODO: allocate a new block
        : text_{other.text_}
    {
        // TODO: copy the characters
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
