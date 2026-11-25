#include <iostream>
#include <vector>

enum class Fare { adult, child };

struct Ticket {
    char row;
    int number;
    Fare fare;
    int price() const { return fare == Fare::adult ? 9 : 6; }
};

class Booking {
public:
    void add(Ticket t) { tickets_.push_back(t); }
    int total() const
    {
        int sum = 0;
        for (const Ticket& t : tickets_) { sum += t.price(); }
        return sum;
    }
private:
    std::vector<Ticket> tickets_;
};

int main()
{
    Booking b;
    b.add({'C', 4, Fare::adult});
    b.add({'C', 5, Fare::child});
    std::cout << b.total() << "\n";
}
