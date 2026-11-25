#include <iostream>

class Ticket {
public:
    Ticket() : number_{++issued_} {}
    Ticket(const Ticket&) : number_{++issued_} {}
    Ticket& operator=(const Ticket&) = delete;
    int number() const { return number_; }
private:
    int number_;
    inline static int issued_ = 0;
};

int main()
{
    Ticket a;
    Ticket b = a;
    std::cout << a.number() << " " << b.number() << "\n";
}
