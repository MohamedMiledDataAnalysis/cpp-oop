#include <iostream>

class Ticket {
public:
    Ticket() : number_{++issued_} {}
    int number() const { return number_; }
    static int issued() { return issued_; }
private:
    int number_;
    inline static int issued_ = 0;
};

int main()
{
    std::cout << "issued: " << Ticket::issued() << "\n";
    Ticket a;
    Ticket b;
    std::cout << a.number() << " " << b.number() << "\n";
    std::cout << "issued: " << Ticket::issued() << "\n";
}
