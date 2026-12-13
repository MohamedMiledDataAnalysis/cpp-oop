#include <iostream>
#include <sstream>
#include <string>
#include <vector>

// TODO: report bad lines

int main()
{
    std::istringstream file{"1|Brindlecote|Corvath|1965\n2|Glassreach\n3|Morrowfield|Halvane|x\n"};
    for (int n : bad_lines(file)) { std::cout << "bad line " << n << "\n"; }
}
