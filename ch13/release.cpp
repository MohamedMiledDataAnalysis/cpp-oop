#include <iostream>

int open_sessions = 0;

class Session {
public:
    Session() { ++open_sessions; }
    ~Session() { --open_sessions; }
};

void work()
{
    Session s1;
    Session s2;
    std::cout << "during work: " << open_sessions << "\n";
}

int main()
{
    work();
    std::cout << "after work: " << open_sessions << "\n";
    {
        Session s3;
        std::cout << "in block: " << open_sessions << "\n";
    }
    std::cout << "after block: " << open_sessions << "\n";
}
