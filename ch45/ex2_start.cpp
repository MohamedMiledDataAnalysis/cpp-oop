#include <iostream>
#include <stdexcept>

// TODO: a loan that can be renewed twice

int main()
{
    Loan l{15};
    l.renew();
    l.renew();
    try { l.renew(); }
    catch (const std::exception& e) { std::cout << e.what() << ", "; }
    std::cout << "due day " << l.due() << "\n";
}
