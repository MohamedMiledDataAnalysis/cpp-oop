#include <iostream>
#include <stdexcept>

class Loan {
public:
    explicit Loan(int due) : due_{due} {}
    void renew()
    {
        if (renewals_ == 2) {
            throw std::runtime_error("no more renewals");
        }
        due_ += 14;
        ++renewals_;
    }
    int due() const { return due_; }
private:
    int due_;
    int renewals_ = 0;          // invariant: <= 2
};

int main()
{
    Loan l{15};
    l.renew();
    l.renew();
    try { l.renew(); }
    catch (const std::exception& e) { std::cout << e.what() << ", "; }
    std::cout << "due day " << l.due() << "\n";
}
