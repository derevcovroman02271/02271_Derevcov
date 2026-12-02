#include <iostream>
#include "box.hpp"

int main() {
    box *a = new box(10, 8, 5);
    box *b = new box(5, 7, 12);

    if (a->volume() > b->volume()) {
        std::cout << "box A greater than box B" << std::endl;
    } else {
        std::cout << "box B greater than box A" << std::endl;
    }

    std::cout << "box A volume = " << a->volume() << std::endl;
    std::cout << "box B volume = " << b->volume() << std::endl;

    std::cout << "summary surface = "
              << a->surface() + b->surface() << std::endl;

    delete a;
    delete b;

    return 0;
}
