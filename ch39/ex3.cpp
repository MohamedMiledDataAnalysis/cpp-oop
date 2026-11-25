#include <iostream>
#include <string>

struct UserStore {
    virtual ~UserStore() = default;
    virtual void save(const std::string& email) = 0;
};
struct Mailer {
    virtual ~Mailer() = default;
    virtual void send(const std::string& to,
                      const std::string& text) = 0;
};
struct EmailValidator {
    bool valid(const std::string& e) const
    {
        return e.find('@') != std::string::npos;
    }
};

class UserService {
public:
    UserService(UserStore& store, Mailer& mailer, EmailValidator v)
        : store_{store}, mailer_{mailer}, validator_{v} {}
    bool sign_up(const std::string& email)
    {
        if (!validator_.valid(email)) { return false; }
        store_.save(email);
        mailer_.send(email, "Welcome!");
        return true;
    }
private:
    UserStore& store_;
    Mailer& mailer_;
    EmailValidator validator_;
};

struct MemStore : UserStore {
    int n = 0;
    void save(const std::string&) override { ++n; }
};
struct NoMail : Mailer {
    void send(const std::string&, const std::string&) override {}
};

int main()
{
    MemStore store;
    NoMail mail;
    UserService s{store, mail, EmailValidator{}};
    s.sign_up("mia@example.org");
    s.sign_up("not-an-email");
    std::cout << store.n << " saved\n";
}
