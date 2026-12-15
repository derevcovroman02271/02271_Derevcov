#include <iostream>
#include "box.hpp"

int main() {
    box b(10.0, 8.0, 5.0);

    b.print();
    std::cout << "volume = " << b.volume() << "\n";
    b.addr();
    std::cout << "sizeof(box) = " << sizeof(b) << " bytes\n";

    return 0;
}
