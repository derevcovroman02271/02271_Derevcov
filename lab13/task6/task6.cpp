#include <algorithm>
#include <iostream>
#include <vector>
#include "box.hpp"
#include "extbox.hpp"

using namespace std;

int main() {
    vector<box*> boxes = {
        new box(10, 6, 3),        // 180
        new extbox(10, 6, 3, 1),  // 32
        new box(4, 4, 4),         // 64
        new extbox(8, 8, 8, 1),   // 216
        new box(2, 3, 5),         // 30
        new extbox(6, 5, 4, 0.5), // 60
        new box(5, 5, 5),         // 125
        new extbox(12, 10, 8, 2)  // 192
    };

    sort(boxes.begin(), boxes.end(), [](const box* a, const box* b) {
        return a->volume() < b->volume();
    });

    cout << "Sorted boxes by volume (ascending):\n";
    for (const box* b : boxes) {
        b->print();
    }

    for (box* b : boxes) {
        delete b;
    }

    return 0;
}
