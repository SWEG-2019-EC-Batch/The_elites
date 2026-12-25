#include <iostream>
using namespace std;

int main() {

    int number[10] = {2, 4, 6, 8};

    cout << "Enter the remaining 6 elements:" << endl;

    for (int i = 4; i < 10; i++) {
        cin >> number[i];
        number[i] = number[i] * 2;
    }

    cout << "All elements of the array are:" << endl;

    for (int i = 0; i < 10; i++) {
        cout << number[i] << " ";
    }

    return 0;
}