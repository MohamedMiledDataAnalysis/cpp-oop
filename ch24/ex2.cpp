#include <iostream>

class Counter {
public:
    int value() const { return count_; }
protected:
    void bump(int n) { if (n >= 0) { count_ += n; } }
private:
    int count_ = 0;
};

class StepCounter : public Counter {
public:
    explicit StepCounter(int step) : step_{step} {}
    void step() { bump(step_); }
private:
    int step_;
};

int main()
{
    StepCounter c{5};
    c.step();
    c.step();
    c.step();
    std::cout << c.value() << "\n";
}
