#include <iostream>
#include <memory>
#include <vector>

class Employee {
public:
    virtual ~Employee() = default;
    virtual double monthly_pay() const { return 0; }
};

class Salaried : public Employee {
public:
    explicit Salaried(double annual) : annual_{annual} {}
    double monthly_pay() const override { return annual_ / 12; }
private:
    double annual_;
};

class Hourly : public Employee {
public:
    Hourly(double hours, double rate)
        : hours_{hours}, rate_{rate} {}
    double monthly_pay() const override { return hours_ * rate_; }
private:
    double hours_;
    double rate_;
};

int main()
{
    std::vector<std::unique_ptr<Employee>> staff;
    staff.push_back(std::make_unique<Salaried>(36000));
    staff.push_back(std::make_unique<Hourly>(100, 15));
    double total = 0;
    for (const auto& e : staff) { total += e->monthly_pay(); }
    std::cout << total << "\n";
}
