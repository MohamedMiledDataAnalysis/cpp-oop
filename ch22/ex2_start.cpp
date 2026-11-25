#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

// TODO: ParseError and parse_lines

int main()
{
    try {
        parse_lines({"Ana,31", "Ben,x", "Chloe,27"});
    } catch (const ParseError& e) {
        std::cout << "line " << e.line() << ": " << e.what()
                  << "\n";
    }
}
