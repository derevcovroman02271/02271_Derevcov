#pragma once

#include <iostream>
#include "extbox.hpp"
#include "contents.hpp"

using namespace std;

class package : public extbox, public contents {
public:
    package(double l, double w, double h, double t, double p, double f)
        : extbox(l, w, h, t), contents(p, f) {}

    double delivery_price() const override {
        double base_delivery = contents::delivery_price();
        double size_factor = (length * width * height) * 0.05;
        return base_delivery + size_factor;
    }

    void addr() const {
        cout << "  package addr: " << this << "\n";
        extbox::addr();
        contents::addr();
    }
};
