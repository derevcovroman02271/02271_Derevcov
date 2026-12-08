#include <iostream>
#include <cstdlib>

using namespace std;

class rational {
private:
    long long nom;
    unsigned long long denom;

    static unsigned long long gcd(unsigned long long a, unsigned long long b) {
        while (b != 0) {
            unsigned long long temp = a % b;
            a = b;
            b = temp;
        }
        return a;
    }

    void normalize() {
        if (denom == 0) {
            denom = 1;
        }
        if (nom == 0) {
            denom = 1;
            return;
        }
        unsigned long long abs_nom = (nom < 0)
            ? static_cast<unsigned long long>(-(nom + 1)) + 1ULL
            : static_cast<unsigned long long>(nom);
        unsigned long long g = gcd(abs_nom, denom);
        if (g > 1) {
            nom /= static_cast<long long>(g);
            denom /= g;
        }
    }

public:
    rational() : nom(0), denom(1) {}

    rational(long long n) : nom(n), denom(1) {
        normalize();
    }

    rational(long long n, unsigned long long d) : nom(n), denom(d) {
        normalize();
    }

    rational(const rational& other) : nom(other.nom), denom(other.denom) {}

    void print() const {
        cout << nom << "/" << denom << "\n";
    }
};

int main() {
    rational a;
    rational r = 3;
    rational r2(-2, 3);
    rational t = r2;
    rational r3(4, -6);

    a.print();
    r.print();
    r2.print();
    t.print();
    r3.print();

    return 0;
}
