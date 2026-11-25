#include <iostream>
#include <vector>

class Robot {
public:
    Robot() { ++alive_; }
    Robot(const Robot&) { ++alive_; }
    Robot& operator=(const Robot&) = default; // same count
    ~Robot() { --alive_; }
    static int alive() { return alive_; }
private:
    inline static int alive_ = 0;
};

int main()
{
    Robot a;
    {
        std::vector<Robot> team(2, a);   // two copies of a
        std::cout << Robot::alive() << " ";
    }
    std::cout << Robot::alive() << "\n";
}
