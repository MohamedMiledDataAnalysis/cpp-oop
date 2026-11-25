#include <iostream>
#include <string>

namespace school::reports {
    std::string title(int year)
    {
        return "Report " + std::to_string(year);
    }
}

int main()
{
    using std::cout;                    // one name
    namespace rep = school::reports;    // short alias
    cout << rep::title(2026) << "\n";
}
