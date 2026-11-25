#include <iostream>
#include <map>
#include <string>

// TODO: Inventory on a std::map

int main()
{
    Inventory inv;
    inv.restock("pens", 40);
    inv.restock("ink", 5);
    inv.restock("pens", 10);
    inv.report();
}
