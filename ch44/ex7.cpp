#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include "draw/drawing.h"
#include "draw/factory.h"

std::vector<int> load(Drawing& d, std::istream& in)
{
    std::vector<int> bad;
    std::string line;
    int number = 0;
    while (std::getline(in, line)) {
        ++number;
        try {
            d.add(make_shape(line));
        } catch (const std::invalid_argument&) {
            bad.push_back(number);
        }
    }
    return bad;
}

int main()
{
    std::istringstream text{
        "rect 0 0 1 1 #\nrect 1\nhline 0 0 2 -\nstar\n"};
    Drawing d;
    for (int n : load(d, text)) {
        std::cout << "bad line " << n << "\n";
    }
}
