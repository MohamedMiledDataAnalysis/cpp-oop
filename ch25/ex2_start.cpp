#include <iostream>
#include <memory>
#include <vector>

// TODO: Employee, Salaried, Hourly

int main()
{
    std::vector<std::unique_ptr<Employee>> staff;
    staff.push_back(std::make_unique<Salaried>(36000));
    staff.push_back(std::make_unique<Hourly>(100, 15));
    double total = 0;
    for (const auto& e : staff) { total += e->monthly_pay(); }
    std::cout << total << "\n";
}
