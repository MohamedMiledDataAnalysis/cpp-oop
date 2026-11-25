#include <iostream>
#include <string>

// TODO: two interfaces and Notebook

int main()
{
    Notebook n;
    Writable& w = n;
    w.write("hello");
    const Readable& r = n;
    std::cout << r.read() << "\n";
}
