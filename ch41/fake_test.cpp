#define DOCTEST_CONFIG_IMPLEMENT_WITH_MAIN
#include "doctest.h"
#include <string>
#include <vector>

class Mailer {
public:
    virtual ~Mailer() = default;
    virtual void send(const std::string& to,
                      const std::string& text) = 0;
};

class Overdraft {
public:
    explicit Overdraft(Mailer& m) : mailer_{m} {}
    void check(const std::string& owner, double balance)
    {
        if (balance < 0) {
            mailer_.send(owner, "You are overdrawn");
        }
    }
private:
    Mailer& mailer_;
};

class FakeMailer : public Mailer {
public:
    void send(const std::string& to, const std::string&) override
    {
        recipients.push_back(to);
    }
    std::vector<std::string> recipients;
};

TEST_CASE("only overdrawn customers are warned")
{
    FakeMailer fake;
    Overdraft o{fake};
    o.check("ana@example.org", 50);
    o.check("ben@example.org", -10);
    REQUIRE(fake.recipients.size() == 1);
    CHECK(fake.recipients[0] == "ben@example.org");
}
