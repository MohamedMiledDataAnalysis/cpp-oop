#include <iostream>
#include <sstream>
#include <string>
#include <vector>

// TODO: report bad lines

int main()
{
    std::istringstream file{"1|Dune|Herbert|1965\n2|Emma\n3|Kim|Kipling|x\n"};
    for (int n : bad_lines(file)) { std::cout << "bad line " << n << "\n"; }
}
