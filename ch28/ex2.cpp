#include <iostream>
#include <string>

class Readable {
public:
    virtual ~Readable() = default;
    virtual std::string read() const = 0;
};

class Writable {
public:
    virtual ~Writable() = default;
    virtual void write(const std::string& text) = 0;
};

class Notebook : public Readable, public Writable {
public:
    std::string read() const override { return text_; }
    void write(const std::string& text) override { text_ += text; }
private:
    std::string text_;
};

int main()
{
    Notebook n;
    Writable& w = n;
    w.write("hello");
    const Readable& r = n;
    std::cout << r.read() << "\n";
}
