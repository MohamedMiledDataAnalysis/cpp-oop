#include <iostream>
#include <string>
#include <utility>

class Employee {
public:
    explicit Employee(std::string n) : name_{std::move(n)} {}
    const std::string& name() const { return name_; }
private:
    std::string name_;
};

class Manager : public Employee {
public:
    Manager(std::string n, int r)
        : Employee{std::move(n)}, reports_{r} {}
    int reports() const { return reports_; }
private:
    int reports_;
};

int main()
{
    Manager a{"Ana", 4};
    Manager b = a;                 // base part and member copied
    Manager c = std::move(a);      // both moved
    std::cout << b.name() << " " << b.reports() << " / "
              << c.name() << " " << c.reports() << "\n";
}
