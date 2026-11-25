#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class Mailer {
public:
    virtual ~Mailer() = default;
    virtual void send(const std::string& to,
                      const std::string& text) = 0;
};

class ConsoleMailer : public Mailer {  // real one: SMTP
public:
    void send(const std::string& to,
              const std::string& text) override
    {
        std::cout << "to " << to << ": " << text << "\n";
    }
};

class FakeMailer : public Mailer {         // for tests
public:
    void send(const std::string& to, const std::string&) override
    {
        sent.push_back(to);
    }
    std::vector<std::string> sent;
};

class Reminder {
public:
    explicit Reminder(Mailer& m) : mailer_{m} {}       // injected
    void remind(const std::vector<std::string>& who)
    {
        for (const auto& w : who) {
            mailer_.send(w, "meeting at 10");
        }
    }
private:
    Mailer& mailer_;
};

int main()
{
    ConsoleMailer real;
    Reminder{real}.remind({"ana@example.org"});

    FakeMailer fake;
    Reminder{fake}.remind({"a", "b", "c"});
    std::cout << "fake sent " << fake.sent.size() << "\n";
}
