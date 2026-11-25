#include <iostream>

class Ticket {
public:
    explicit Ticket(int id) : id_{id}
    {
        std::cout << "ticket " << id_ << " issued\n";
    }
    ~Ticket()
    {
        std::cout << "ticket " << id_ << " returned\n";
    }
private:
    int id_;
};

int main()
{
    Ticket t{7};
    std::cout << "using it\n";
}
