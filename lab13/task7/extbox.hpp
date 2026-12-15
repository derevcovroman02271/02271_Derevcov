#pragma once

#include <algorithm>
#include <iostream>
#include "box.hpp"

using namespace std;

class extbox : public box {
private:
    double thickness;

public:
    extbox(double l, double w, double h, double t)
        : box(l, w, h), thickness(t) {}

    double volume() const override {
        double inner_l = max(0.0, length - 2.0 * thickness);
        double inner_w = max(0.0, width - 2.0 * thickness);
        double inner_h = max(0.0, height - 2.0 * thickness);
        return inner_l * inner_w * inner_h;
    }

    void addr() const {
        box::addr();
        cout << "      &thickness = " << &thickness << "\n";
    }

    void print() const override {
        box::print();
        cout << "  thickness = " << thickness << "\n";
    }
};
