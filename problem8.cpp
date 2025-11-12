#include <iostream>

using namespace std;

int cstrLength(char* s) {
    int count = 0;
    while (*s != '\0') {
        count++;
        s++;
    }

    return count;
}

int main() {
    char s[100];
    int i = 0;
    char ch = '_';
    while (ch != '\n') {
        ch = getchar();
        s[i] = ch;
        i++;
    }
    s[i] = '\0';
    cout << cstrLength(s) << endl;
    return 0;
}