#include <iostream>
#include <stdexcept>

class Reservation {
public:
    explicit Reservation(int& free) : free_{free}
    {
        if (free_ == 0) {
            throw std::runtime_error("no seat");
        }
        --free_;
    }
    ~Reservation() { ++free_; }
    Reservation(const Reservation&) = delete;
    Reservation& operator=(const Reservation&) = delete;
private:
    int& free_;
};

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
