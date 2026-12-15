#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    box* x = new box(10, 6, 3);
    box* y = new extbox(10, 6, 3, 1);

    std::cout << "x volume = " << x->volume() << "\n";
    std::cout << "y volume = " << y->volume() << "\n";

    delete x;
    delete y;
    return 0;
}
