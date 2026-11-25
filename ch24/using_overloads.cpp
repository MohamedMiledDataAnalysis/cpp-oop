#include <iostream>
#include <string>

class Printer {
public:
    void print(int n) { std::cout << "int " << n << "\n"; }
    void print(const std::string& s) { std::cout << s << "\n"; }
};

class ColourPrinter : public Printer {
public:
    using Printer::print;            // all base overloads
    void print(double d) { std::cout << "double " << d << "\n"; }
};

int main()
{
    ColourPrinter p;
    p.print(std::string{"hello"});
    p.print(2.5);
    p.print(7);
}
