#include <iostream>
#include "../ch43/bank/money.h"

Money fine(int due_day, int return_day)
{
    int late = return_day - due_day;
    return late > 0 ? Money::pence(10LL * late) : Money{};
}

int main()
{
    std::cout << fine(15, 22) << " " << fine(15, 10) << "\n";
}
