#include <iostream>
#include <map>
#include <optional>
#include <string>

// TODO: write PhoneBook

int main()
{
    PhoneBook book;
    book.add("Ana", "0611");
    std::cout << book.lookup("Ana").value_or("none") << " "
              << book.lookup("Ben").value_or("none") << "\n";
}
