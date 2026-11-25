#include <iostream>

class Ticket {
public:
    Ticket(int id) : id_{id} {}
    int id() const { return id_; }
private:
    const int id_;
};

int main()
{
    Ticket t{7};
    std::cout << "ticket " << t.id() << "\n";
}
