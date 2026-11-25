#include <iostream>
#include <string>

class Config {                           // the classic singleton
public:
    static Config& instance()
    {
        static Config c;            // created once, on first use
        return c;
    }
    std::string currency = "GBP";
    Config(const Config&) = delete;
    Config& operator=(const Config&) = delete;
private:
    Config() = default;
};

class Invoice {
public:
    std::string label() const            // hidden dependency
    {
        return "Total in " + Config::instance().currency;
    }
};

int main()
{
    std::cout << Invoice{}.label() << "\n";
    Config::instance().currency = "EUR"; // affects every invoice
    std::cout << Invoice{}.label() << "\n";
}
