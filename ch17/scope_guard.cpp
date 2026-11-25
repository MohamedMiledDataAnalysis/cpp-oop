#include <functional>
#include <iomanip>
#include <iostream>

class ScopeGuard {
public:
    explicit ScopeGuard(std::function<void()> f) : f_{f} {}
    ~ScopeGuard() { f_(); }
    ScopeGuard(const ScopeGuard&) = delete;
    ScopeGuard& operator=(const ScopeGuard&) = delete;
private:
    std::function<void()> f_;
};

void print_prices()
{
    auto old = std::cout.precision();
    ScopeGuard restore{[old] { std::cout.precision(old); }};
    std::cout << std::fixed << std::setprecision(2) << 2.5
              << "\n";
    std::cout.unsetf(std::ios::fixed);
}

int main()
{
    print_prices();
    std::cout << 1.0 / 3 << "\n";
}
