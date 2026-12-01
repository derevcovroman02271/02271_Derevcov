#include <iostream>
#include <cstdint>

using namespace std;

int global1[128];
int global2[128];

void printArray(const char* name, const int* arr) {
    cout << name << endl;
    cout << "First element: " << &arr[0] << endl;
    cout << "Last element:  " << &arr[127] << endl;

    uintptr_t first = reinterpret_cast<uintptr_t>(&arr[0]);
    uintptr_t last = reinterpret_cast<uintptr_t>(&arr[127]);

    cout << "Distance: " << last - first << " bytes" << endl;
    cout << endl;
}

int main() {
    static int static1[128];
    static int static2[128];

    int stack1[128];
    int stack2[128];

    int* heap1 = new int[128];
    int* heap2 = new int[128];

    printArray("Global array 1:", global1);
    printArray("Global array 2:", global2);

    printArray("Static array 1:", static1);
    printArray("Static array 2:", static2);

    printArray("Stack array 1:", stack1);
    printArray("Stack array 2:", stack2);

    printArray("Heap array 1:", heap1);
    printArray("Heap array 2:", heap2);

    delete[] heap1;
    delete[] heap2;

    return 0;
}
