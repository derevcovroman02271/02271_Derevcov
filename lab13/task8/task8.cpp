#include <iostream>
#include <vector>
#include "package.hpp"

using namespace std;

int main() {
    vector<box*> items = {
        new box(2, 3, 4),
        new extbox(10, 6, 3, 1),
        new package(8, 5, 4, 0.5, 1500, 1.2),
        new box(5, 5, 5),
        new package(12, 8, 6, 1, 3000, 2.0),
        new extbox(6, 6, 6, 1),
        new box(1, 2, 3)
    };

    int box_count = 0;
    int extbox_count = 0;
    int package_count = 0;

    for (const box* p : items) {
        if (dynamic_cast<const package*>(p) != nullptr) {
            ++package_count;
        } else if (dynamic_cast<const extbox*>(p) != nullptr) {
            ++extbox_count;
        } else {
            ++box_count;
        }
    }

    cout << "Counts by dynamic type:\n"
         << "  package: " << package_count << "\n"
         << "  extbox:  " << extbox_count << "\n"
         << "  box:     " << box_count << "\n";

    for (box* p : items) {
        delete p;
    }

    return 0;
}
