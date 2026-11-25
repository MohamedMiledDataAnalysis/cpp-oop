#include <iostream>

class Vehicle {
public:
    int mileage() const { return mileage_; }
protected:
    // TODO: a protected function keeping the rule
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
