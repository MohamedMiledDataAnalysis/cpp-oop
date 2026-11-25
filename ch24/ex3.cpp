#include <iostream>
#include <stdexcept>
#include <string>

class Shape {
public:
    const std::string& colour() const { return colour_; }
protected:
    void set_colour(const std::string& c)
    {
        if (c != "red" && c != "green" && c != "blue") {
            throw std::invalid_argument("unknown colour " + c);
        }
        colour_ = c;
    }
private:
    std::string colour_ = "red";
};

class Circle : public Shape {
public:
    explicit Circle(const std::string& c) { set_colour(c); }
};

int main()
{
    Circle a{"blue"};
    std::cout << a.colour() << "\n";
    try {
        Circle b{"pink"};
    } catch (const std::exception& e) {
        std::cout << e.what() << "\n";
    }
}
