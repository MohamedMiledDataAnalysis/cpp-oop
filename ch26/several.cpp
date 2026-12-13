#include <iostream>
#include <string>

class Printable {
public:
    virtual ~Printable() = default;
    virtual std::string to_text() const = 0;
};

class Priced {
public:
    virtual ~Priced() = default;
    virtual double price() const = 0;
};

class Book : public Printable, public Priced {
public:
    std::string to_text() const override { return "Brindlecote"; }
    double price() const override { return 9.5; }
};

void label(const Printable& p) { std::cout << p.to_text(); }
void tag(const Priced& p) { std::cout << " " << p.price() << "\n"; }

int main()
{
    Book b;
    label(b);
    tag(b);
}
