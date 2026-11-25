#include <iostream>

class Robot {
public:
    // TODO: count living robots
    Robot() {}
    ~Robot() {}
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
