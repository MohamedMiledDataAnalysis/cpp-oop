#include <iostream>
#include <stdexcept>

class Title {
public:
    explicit Title(int copies) : copies_{copies} {}
    void lend()
    {
        if (out_ == copies_) {
            throw std::runtime_error("all copies out");
        }
        ++out_;
    }
    void give_back() { if (out_ > 0) { --out_; } }
    int available() const { return copies_ - out_; }
private:
    int copies_;
    int out_ = 0;               // invariant: 0 <= out_ <= copies_
};

int main()
{
    Title emma{2};
    emma.lend();
    emma.lend();
    try { emma.lend(); }
    catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
    emma.give_back();
    std::cout << emma.available() << " available\n";
}
