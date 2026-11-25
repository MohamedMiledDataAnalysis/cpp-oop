#include <iostream>
#include <string>

// TODO: the refactored UserService and its dependencies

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
