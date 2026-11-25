#include <iostream>
#include <string>

// TODO: write Indent holding a reference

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
