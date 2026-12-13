#include <iostream>
#include <sstream>
#include <string>
#include <vector>

std::vector<int> bad_lines(std::istream& in)
{
    std::vector<int> bad;
    std::string line;
    int n = 0;
    while (std::getline(in, line)) {
        ++n;
        std::istringstream f{line};
        std::string isbn, title, author, year;
        bool ok = std::getline(f, isbn, '|')
                  && std::getline(f, title, '|')
                  && std::getline(f, author, '|')
                  && std::getline(f, year);
        if (ok) {
            try {
                std::stoi(year);
            } catch (const std::exception&) {
                ok = false;
            }
        }
        if (!ok) { bad.push_back(n); }
    }
    return bad;
}

int main()
{
    std::istringstream file{"1|Brindlecote|Corvath|1965\n2|Glassreach\n3|Morrowfield|Halvane|x\n"};
    for (int n : bad_lines(file)) { std::cout << "bad line " << n << "\n"; }
}
