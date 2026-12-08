#include <iostream>

using namespace std;

class box {
private:
    double length;
    double width;
    double height;
    static int count;

public:
    box(double l, double w, double h) : length(l), width(w), height(h) {
        count++;
    }

    double volume() const {
        return length * width * height;
    }

    double surface() const {
        return 2 * (length * width + length * height + width * height);
    }

    void print_addresses() const {
        cout << "  &length = " << &length << "\n";
        cout << "  &width  = " << &width << "\n";
        cout << "  &height = " << &height << "\n";
        cout << "  &count  = " << &count << "\n\n";
    }
};

int box::count = 0;

box static_box(1, 2, 3);

int main() {
    box stack_box(4, 5, 6);
    box* heap_box = new box(7, 8, 9);

    cout << "Static object:\n";
    static_box.print_addresses();

    cout << "Stack object:\n";
    stack_box.print_addresses();

    cout << "Heap object:\n";
    heap_box->print_addresses();

    delete heap_box;
    return 0;
}
