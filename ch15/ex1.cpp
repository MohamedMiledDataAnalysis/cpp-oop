#include <iostream>

class Robot {
public:
    Robot() { ++alive_; }
    ~Robot() { --alive_; }
    static int alive() { return alive_; }
private:
    inline static int alive_ = 0;
};

int main()
{
    Robot a;
    {
        Robot b;
        std::cout << Robot::alive() << " ";
    }
    std::cout << Robot::alive() << "\n";
}
