#include <iostream>

using namespace std;

void findMinMax(const int* arr, int size,int& minVal,int& maxVal) {
    minVal = arr[0];
    maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minVal) minVal = arr[i];
        if (arr[i] > maxVal) maxVal = arr[i];
    }
}

int main() {
    int size;
    int maxVal, minVal;
    cin>>size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    findMinMax(arr,size,minVal,maxVal);
    cout<<"min="<<minVal<<"\nmax="<<maxVal;
    return 0;
}