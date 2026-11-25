#include <iostream>
#include <string>
#include <vector>

class Pupil {
public:
    explicit Pupil(const std::string& n) : name_{n} {}
    void add_mark(int m) { marks_.push_back(m); }
    std::size_t count() const { return marks_.size(); }
private:
    std::string name_;
    std::vector<int> marks_;
};

int main()
{
    Pupil a{"Mia"};
    a.add_mark(12);
    Pupil b = a;          // deep: string and vector copy
    b.add_mark(15);
    std::cout << a.count() << " " << b.count() << "\n";
}
