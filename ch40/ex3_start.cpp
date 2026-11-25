#include <iostream>
#include <string>
#include <vector>

// TODO: Payment receives its logger

int main()
{
    TestLogger log;
    Payment p{log};
    p.pay(-5);
    std::cout << log.lines.size() << " refusal logged\n";
}
