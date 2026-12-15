#include <iostream>
#include "box.hpp"
#include "extbox.hpp"

int main() {
    box s_box1(10.0, 8.0, 5.0);
    box s_box2(6.0, 4.0, 3.0);

    extbox s_ext1(10.0, 8.0, 5.0, 1.0);
    extbox s_ext2(8.0, 6.0, 4.0, 0.5);

    box* h_box1 = new box(12.0, 5.0, 4.0);
    box* h_box2 = new box(7.0, 7.0, 7.0);

    extbox* h_ext1 = new extbox(12.0, 5.0, 4.0, 1.0);
    extbox* h_ext2 = new extbox(9.0, 6.0, 5.0, 0.5);

    std::cout << "=== STACK ===\n";
    s_box1.addr();
    std::cout << "  volume = " << s_box1.volume() << "\n";
    s_box2.addr();
    std::cout << "  volume = " << s_box2.volume() << "\n";
    s_ext1.addr();
    std::cout << "  volume = " << s_ext1.volume() << "\n";
    s_ext2.addr();
    std::cout << "  volume = " << s_ext2.volume() << "\n";

    std::cout << "\n=== HEAP ===\n";
    h_box1->addr();
    std::cout << "  volume = " << h_box1->volume() << "\n";
    h_box2->addr();
    std::cout << "  volume = " << h_box2->volume() << "\n";
    h_ext1->addr();
    std::cout << "  volume = " << h_ext1->volume() << "\n";
    h_ext2->addr();
    std::cout << "  volume = " << h_ext2->volume() << "\n";

    std::cout << "\n=== SIZEOF ===\n";
    std::cout << "sizeof(box)    = " << sizeof(box) << "\n";
    std::cout << "sizeof(extbox) = " << sizeof(extbox) << "\n";

    delete h_box1;
    delete h_box2;
    delete h_ext1;
    delete h_ext2;

    return 0;
}
