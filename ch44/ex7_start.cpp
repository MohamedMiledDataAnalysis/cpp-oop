#include <iostream>
#include <sstream>
#include <string>
#include <vector>
#include "draw/drawing.h"
#include "draw/factory.h"

// TODO: load, collecting bad line numbers

int main()
{
    std::istringstream text{
        "rect 0 0 1 1 #\nrect 1\nhline 0 0 2 -\nstar\n"};
    Drawing d;
    for (int n : load(d, text)) {
        std::cout << "bad line " << n << "\n";
    }
}
