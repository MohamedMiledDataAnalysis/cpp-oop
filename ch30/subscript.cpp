#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class Week {
public:
    double& operator[](const std::string& day)
    {
        return hours_.at(index(day));
    }
    double operator[](const std::string& day) const
    {
        return hours_.at(index(day));
    }
private:
    std::vector<double> hours_ = std::vector<double>(7);
    static std::size_t index(const std::string& day)
    {
        const std::string names[] = {"Mon", "Tue", "Wed", "Thu",
                                     "Fri", "Sat", "Sun"};
        for (std::size_t i = 0; i < 7; ++i) {
            if (names[i] == day) { return i; }
        }
        throw std::out_of_range("no such day: " + day);
    }
};

int main()
{
    Week w;
    w["Mon"] = 7.5;
    w["Tue"] += 8;
    const Week& view = w;
    std::cout << view["Mon"] + view["Tue"] << "\n";
}
