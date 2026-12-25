#include<iostream>
using namespace std;

int main(){

    int voltage[] = {10, 20, 30, 40, 50};
    cout << "Elements at even indexes:" << endl;
    for(int i = 0; i < 5; i = i + 2){
        cout << voltage[i] << " ";
    }
    cout << endl;
    cout << "Elements at odd indexes:" << endl;
    for(int i = 1; i < 5; i = i + 2){
        cout << voltage[i] << " ";
    }

    return 0;
}