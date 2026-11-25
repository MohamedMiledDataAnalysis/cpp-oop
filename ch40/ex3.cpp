#include <iostream>
#include <string>
#include <vector>

class Logger {
public:
    virtual ~Logger() = default;
    virtual void log(const std::string& line) = 0;
};

class TestLogger : public Logger {
public:
    void log(const std::string& l) override { lines.push_back(l); }
    std::vector<std::string> lines;
};

class Payment {
public:
    explicit Payment(Logger& log) : log_{log} {}
    bool pay(double amount)
    {
        if (amount <= 0) {
            log_.log("refused " + std::to_string(amount));
            return false;
        }
        return true;
    }
private:
    Logger& log_;
};

int main()
{
    TestLogger log;
    Payment p{log};
    p.pay(-5);
    std::cout << log.lines.size() << " refusal logged\n";
}
