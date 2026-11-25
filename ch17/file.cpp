#include <fstream>
#include <iostream>
#include <string>

void write_report(const std::string& path)
{
    std::ofstream out{path};          // opens the file
    out << "Sales: 120\n";
    out << "Returns: 4\n";
}                                     // closes it: ~ofstream

int main()
{
    write_report("report.txt");
    std::ifstream in{"report.txt"};
    std::string line;
    while (std::getline(in, line)) {
        std::cout << "[" << line << "]\n";
    }
}
