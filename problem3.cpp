#include <iostream>

using namespace std;

int main() {
    int arr[10] = {2,3,4,5,5,31,2,4,4,9};
    int* ptrA = arr;
    while (ptrA - arr < 10) {
        cout << ptrA<<" "<< *ptrA<<endl;
        ptrA++;
    }
    return 0;
}