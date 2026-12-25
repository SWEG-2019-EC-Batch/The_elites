/*
IPO ANALYSIS

Input:
- No user input is required.
- The first array element is initialized to 1.

Process:
1. Declare an integer array of 17 elements.
2. Set the first element to 1.
3. Use a for loop to calculate the remaining elements.
4. Each element is found by adding 1 to the previous element
   and multiplying the result by 2.
5. Display all 17 elements.

Output:
- The 17 elements of the array.
*/

#include <iostream>
using namespace std;

int main()
{
    int arr[17];

    arr[0] = 1;

    for (int i = 1; i < 17; i++)
    {
        arr[i] = (arr[i - 1] + 1) * 2;
    }

    cout << "Array elements: ";

    for (int i = 0; i < 17; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
