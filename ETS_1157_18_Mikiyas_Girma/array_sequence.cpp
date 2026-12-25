#include <iostream>
using namespace std;

int main() {

    int number[17];

    number[0] = 1;

    for (int i = 1; i < 17; i++) {
        number[i] = (number[i - 1] + 1) * 2;
    }

    cout << "Array elements are:" << endl;

    for (int i = 0; i < 17; i++) {
        cout << number[i] << " ";
    }

    return 0;
}