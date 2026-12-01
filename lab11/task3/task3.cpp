#include <iostream>
#include <vector>

void dosome_1(const std::vector<int> &V) {
    int sum = 0;
    for (int x : V)
        sum += x;

    std::cout << "dosome_1 sum = " << sum << std::endl;
    std::cout << "Address: " << &V[0] << std::endl;
}

void dosome_2(std::vector<int> &V) {
    int sum = 0;
    for (int x : V)
        sum += x;

    std::cout << "dosome_2 sum = " << sum << std::endl;
    std::cout << "Address: " << &V[0] << std::endl;
}

void dosome_3(const std::vector<int> V) {
    int sum = 0;
    for (int x : V)
        sum += x;

    std::cout << "dosome_3 sum = " << sum << std::endl;
    std::cout << "Address: " << &V[0] << std::endl;
}

void dosome_4(std::vector<int> V) {
    int sum = 0;
    for (int x : V)
        sum += x;

    std::cout << "dosome_4 sum = " << sum << std::endl;
    std::cout << "Address: " << &V[0] << std::endl;
}

int main() {
    std::vector<int> V = {1, 2, 3};
    const std::vector<int> CV = {4, 5, 6};

    std::cout << "Original address: " << &V[0] << std::endl;

    dosome_1(V);
    dosome_2(V);
    dosome_3(V);
    dosome_4(V);

    std::cout << "\nConst vector:" << std::endl;
    dosome_1(CV);
    dosome_3(CV);
    dosome_4(CV);

    std::cout << "\nTemporary vector:" << std::endl;
    dosome_1({1, 2, 3});
    dosome_3({1, 2, 3});
    dosome_4({1, 2, 3});

    return 0;
}
