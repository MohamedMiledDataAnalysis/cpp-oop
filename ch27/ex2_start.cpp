#include <iostream>
#include <string>

// TODO: protected copies in the base

int main()
{
    Dog d1;
    Dog d2 = d1;
    feed(d2);
}
