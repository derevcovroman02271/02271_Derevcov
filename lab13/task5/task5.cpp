#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

using namespace std;

int main() {
    box a(10, 6, 3);
    extbox b(10, 6, 3, 1);

    cout << "sizeof(box)    = " << sizeof(box) << "\n";
    cout << "sizeof(extbox) = " << sizeof(extbox) << "\n\n";

    cout << "--- box a ---\n";
    a.addr();
    cout << "\n--- extbox b ---\n";
    b.addr();

    box* x = new box(10, 6, 3);
    box* y = new extbox(10, 6, 3, 1);

    cout << "\nx volume = " << x->volume() << "\n";
    cout << "y volume = " << y->volume() << "\n";

    delete x;
    delete y;
    return 0;
}
