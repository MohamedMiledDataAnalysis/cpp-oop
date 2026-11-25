#include <iostream>
#include <string>

class Pupil {
public:
    explicit Pupil(const std::string& name) : name_{name} {}
    const std::string& name() const { return name_; }
private:
    std::string name_;
};

int main()
{
    Pupil p{"Mia Ross"};
    std::cout << p.name().size() << " letters\n";
    std::string copy = p.name();
    copy += "!";
    std::cout << p.name() << " / " << copy << "\n";
}
