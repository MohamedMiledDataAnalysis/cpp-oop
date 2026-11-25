class Vehicle {
public:
    int mileage() const { return mileage_; }
private:
    int mileage_ = 0;
};

class Taxi : public Vehicle {
public:
    void reset_meter() { mileage_ = 0; }   // not allowed
};

int main()
{
    Taxi t;
    t.reset_meter();
}
