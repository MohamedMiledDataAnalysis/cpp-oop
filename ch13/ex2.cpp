#include <iostream>
#include <string>

class Timer {
public:
    explicit Timer(const std::string& l) : label_{l} {}
    ~Timer() { std::cout << label_ << ": done\n"; }
private:
    std::string label_;
};

int compute()
{
    Timer t{"compute"};
    int total = 0;
    for (int i = 1; i <= 10; ++i) {
        total += i;
    }
    return total;
}

int main()
{
    int r = compute();
    std::cout << "result " << r << "\n";
}
