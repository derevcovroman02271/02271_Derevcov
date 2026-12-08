#include <iostream>

using namespace std;

class box {
private:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h) {}

    void set_length(double l) { length = l; }

    void print(const char* name) const {
        cout << name << " (addr=" << this << "): "
             << length << " x " << width << " x " << height << "\n";
    }
};

int main() {
    cout << "=== 1. *x = *y ===\n";
    box* x = new box(10, 8, 5);
    box* y = new box(2, 3, 4);

    *x = *y;

    x->print("x");
    y->print("y");

    x->set_length(99);
    cout << "After x->set_length(99):\n";
    x->print("x");
    y->print("y");

    delete x;
    delete y;

    cout << "\n=== 2. x = y ===\n";
    x = new box(10, 8, 5);
    y = new box(2, 3, 4);

    box* saved_x = x;
    x = y;

    x->print("x");
    y->print("y");

    x->set_length(99);
    cout << "After x->set_length(99):\n";
    x->print("x");
    y->print("y");

    delete saved_x;
    delete y;
    return 0;
}
