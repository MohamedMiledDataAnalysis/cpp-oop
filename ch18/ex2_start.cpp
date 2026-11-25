#include <iostream>

class Ticket {
public:
    Ticket() : number_{++issued_} {}
    // TODO: a copy gets a new number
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
