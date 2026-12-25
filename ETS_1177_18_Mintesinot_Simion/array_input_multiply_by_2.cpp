/*
IPO ANALYSIS

Input:
- First four initialized elements.
- Six elements entered by the user.

Process:
1. Declare an integer array of 10 elements.
2. Initialize the first four elements.
3. Read the remaining six elements using a for loop.
4. Multiply each entered element by 2.
5. Display all 10 array elements.

Output:
- All 10 array elements, with the six entered elements multiplied by 2.
*/

#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40};

    for (int i = 4; i < 10; i++)
    {
        cout << "Enter element " << i << ": ";
        cin >> arr[i];
        arr[i] = arr[i] * 2;
    }

    cout << "Array elements: ";

    for (int i = 0; i < 10; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}