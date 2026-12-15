#pragma once

#include <iostream>

class box {
protected:
    double length;
    double width;
    double height;

public:
    box(double l, double w, double h)
        : length(l), width(w), height(h) {}

    double volume() const {
        return length * width * height;
    }

    void addr() const {
        std::cout << "object addr: " << this << "\n"
                  << "  &length = " << &length << "\n"
                  << "  &width  = " << &width << "\n"
                  << "  &height = " << &height << "\n";
    }

    void print() const {
        std::cout << "box: " << length << " x " << width << " x " << height << "\n";
    }
};
