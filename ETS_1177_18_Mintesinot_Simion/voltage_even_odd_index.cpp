/*  Program: Print Even and Odd Index Elements

IPO Analysis

Input:
- Initialized integer array named `voltage

Process:
1. Declare and initialize the array.
2. Use a for loop starting from index 0 and increment by 2 to print elements at even indexes.
3. Use another for loop starting from index 1 and increment by 2 to print elements at odd indexes.

Output:
- Elements at even indexes.
- Elements at odd indexes.
*/

#include <iostream>
using namespace std;

int main()
{
    int voltage[] = {10, 20, 30, 40, 50, 60, 70};

    cout << "Elements at even indexes: ";
    for (int i = 0; i < 7; i += 2)
    {
        cout << voltage[i] << " ";
    }

    cout << "\nElements at odd indexes: ";
    for (int i = 1; i < 7; i += 2)
    {
        cout << voltage[i] << " ";
    }

    return 0;
}
