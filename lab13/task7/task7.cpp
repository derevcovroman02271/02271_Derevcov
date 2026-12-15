#include <iostream>
#include "package.hpp"

using namespace std;

int main() {
    package stack_pkg(10, 6, 3, 1, 2000, 1.5);
    package* heap_pkg = new package(10, 6, 3, 1, 2000, 1.5);

    cout << "sizeof(package) = " << sizeof(package) << "\n\n";

    cout << "--- Stack object ---\n";
    stack_pkg.addr();
    cout << "  delivery_price = " << stack_pkg.delivery_price() << "\n\n";

    cout << "--- Heap object ---\n";
    heap_pkg->addr();
    cout << "  delivery_price = " << heap_pkg->delivery_price() << "\n\n";

    box* p_box = heap_pkg;
    extbox* p_extbox = heap_pkg;
    contents* p_contents = heap_pkg;

    cout << "--- Pointers to heap package ---\n";
    cout << "  heap_pkg   = " << heap_pkg << "\n";
    cout << "  p_box      = " << p_box << "\n";
    cout << "  p_extbox   = " << p_extbox << "\n";
    cout << "  p_contents = " << p_contents << "\n";

    delete heap_pkg;
    return 0;
}
