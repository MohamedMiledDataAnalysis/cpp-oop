#include <iostream>
#include <map>
#include <string>

int main()
{
    std::map<std::string, int> marks;
    marks["Tom"] = 9;
    marks["Mia"] = 15;
    marks.insert({"Ben", 12});
    marks["Tom"] = 11;                         // update
    std::cout << marks.size() << " pupils\n";
    for (const auto& [name, mark] : marks) {
        std::cout << name << ": " << mark << "\n";
    }
}
