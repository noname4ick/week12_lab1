#include <iostream>

using namespace std;

void factorial(int n,int *fact) {
    *fact = 1;
    for (int i = 1; i <= n; i++) {
        *fact *= i;
    }
}

int main() {
    int number,fact;
    cout<<"Enter a number: ";
    cin>>number;
    factorial(number,&fact);
    cout<<fact<<endl;
    return 0;
}