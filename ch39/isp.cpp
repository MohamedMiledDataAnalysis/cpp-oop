#include <iostream>
#include <string>

class Printer {
public:
    virtual ~Printer() = default;
    virtual void print(const std::string& doc) = 0;
};

class Scanner {
public:
    virtual ~Scanner() = default;
    virtual std::string scan() = 0;
};

class BasicPrinter : public Printer {
public:
    void print(const std::string& d) override
    {
        std::cout << "print " << d << "\n";
    }
};

class OfficeMachine : public Printer, public Scanner {
public:
    void print(const std::string& d) override
    {
        std::cout << "print " << d << "\n";
    }
    std::string scan() override { return "scanned page"; }
};

void print_invoice(Printer& p) { p.print("invoice"); }

int main()
{
    BasicPrinter basic;
    OfficeMachine office;
    print_invoice(basic);
    print_invoice(office);
    std::cout << office.scan() << "\n";
}
