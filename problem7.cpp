#include <iostream>

using namespace std;

int findLargestElement(const int* arr, int size) {
    int max = *arr;
    for (const int* ptr = arr; ptr - arr < size; ptr++) {
        if (*ptr > max) {
            max = *ptr;
        }
    }
    return max;
}

int main() {
    int size;
    cin>>size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    cout<<findLargestElement(arr,size)<<endl;
    return 0;
}