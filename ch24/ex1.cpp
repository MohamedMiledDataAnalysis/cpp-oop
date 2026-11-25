#include <iostream>

class Vehicle {
public:
    int mileage() const { return mileage_; }
protected:
    void record(int km) { if (km > 0) { mileage_ += km; } }
private:
    int mileage_ = 100;
};

class Taxi : public Vehicle {
public:
    void drive_trip(int km) { record(km); }
};

int main()
{
    Taxi t;
    t.drive_trip(15);
    t.drive_trip(-50);
    std::cout << t.mileage() << "\n";
}
