#include <iostream>
#include <stdexcept>

// TODO: write Reservation

void book(int& free_seats)
{
    Reservation r{free_seats};
    std::cout << "reserved, free " << free_seats << "\n";
    throw std::runtime_error("payment failed");
}

int main()
{
    int free_seats = 3;
    try {
        book(free_seats);
    } catch (const std::exception& e) {
        std::cout << e.what() << ", free " << free_seats << "\n";
    }
}
