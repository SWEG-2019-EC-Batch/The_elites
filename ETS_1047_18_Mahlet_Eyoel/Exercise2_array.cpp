#include <iostream>
using namespace std;

int main() {
    // First four are initialized; the rest start as 0
    int numbers[10] = {5, 10, 15, 20};

    cout << "Enter 6 integers:" << endl;
    for (int i = 4; i < 10; i++) {
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }

    cout << "All elements of the array: ";
    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}