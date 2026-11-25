#include <iostream>
#include <string>
#include <vector>

class Logger {
public:
    void add(const std::string& line) { lines_.push_back(line); }
    std::size_t size() const { return lines_.size(); }
private:
    std::vector<std::string> lines_;
};

int main()
{
    Logger log;
    log.add("start");
    log.add("stop");
    std::cout << log.size() << "\n";
}
