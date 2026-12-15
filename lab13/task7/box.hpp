#pragma once

#include <iostream>

using namespace std;

class box {
protected:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h)
        : length(l), width(w), height(h) {}

    virtual ~box() = default;

    virtual double volume() const {
        return length * width * height;
    }

    void addr() const {
        cout << "    box subobject:  " << this << "\n"
             << "      &length = " << &length << "\n"
             << "      &width  = " << &width << "\n"
             << "      &height = " << &height << "\n";
    }

    virtual void print() const {
        cout << "box: " << length << " x " << width << " x " << height << "\n";
    }
};
