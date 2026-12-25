#include <iostream>
using namespace std;

int main() {
    // The size is determined by the number of initial values
    int voltage[] = {11, 22, 33, 44, 55, 66, 77, 88};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    cout << "Elements at odd indexes: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    return 0;
}