#pragma once

#include <iostream>
#include <string>

using namespace std;

class contents {
protected:
    double price;
    double fragility; // коэффициент хрупкости (например, от 1.0 и выше)

public:
    contents(double p, double f)
        : price(p), fragility(f) {}

    virtual ~contents() = default;

    virtual double delivery_price() const {
        return price * 0.1 * fragility;
    }

    void addr() const {
        cout << "    contents subobject: " << this << "\n"
             << "      &price     = " << &price << "\n"
             << "      &fragility = " << &fragility << "\n";
    }
};
