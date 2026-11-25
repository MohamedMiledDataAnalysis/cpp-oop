#include <iostream>
#include <string>

class Indent {
public:
    explicit Indent(int& lv) : level_{lv} { level_ += 2; }
    ~Indent() { level_ -= 2; }
    Indent(const Indent&) = delete;
    Indent& operator=(const Indent&) = delete;
private:
    int& level_;
};

int main()
{
    int level = 0;
    auto say = [&level](const std::string& t) {
        std::cout << std::string(level, ' ') << t << "\n";
    };
    say("a");
    {
        Indent i1{level};
        say("b");
        {
            Indent i2{level};
            say("c");
        }
    }
}
