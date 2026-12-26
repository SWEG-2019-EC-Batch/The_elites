#include <iostream>
using namespace std;

int main() {
    int numbers[10] = {2, 4, 6, 8};

    cout << "Enter the remaining 6 elements:\n";

    for (int i = 4; i < 10; i++) {
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }

    cout << "All array elements are:\n";

    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }

    return 0;
}