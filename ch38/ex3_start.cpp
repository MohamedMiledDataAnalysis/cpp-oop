#include <iostream>
#include <vector>

// TODO: tickets know their price

int main()
{
    Booking b;
    b.add({'C', 4, Fare::adult});
    b.add({'C', 5, Fare::child});
    std::cout << b.total() << "\n";
}
