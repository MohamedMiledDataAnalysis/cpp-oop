#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

class ParseError : public std::runtime_error {
public:
    ParseError(int line, const std::string& msg)
        : std::runtime_error(msg), line_{line} {}
    int line() const { return line_; }
private:
    int line_;
};

void parse_lines(const std::vector<std::string>& lines)
{
    for (std::size_t i = 0; i < lines.size(); ++i) {
        std::size_t comma = lines[i].find(',');
        try {
            std::stoi(lines[i].substr(comma + 1));
        } catch (const std::exception&) {
            int line = static_cast<int>(i + 1);
            throw ParseError(line, "bad age");
        }
    }
}

int main()
{
    try {
        parse_lines({"Ana,31", "Ben,x", "Chloe,27"});
    } catch (const ParseError& e) {
        std::cout << "line " << e.line() << ": " << e.what()
                  << "\n";
    }
}
