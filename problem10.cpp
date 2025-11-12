#include <iostream>

using namespace std;

char to_lower(const char c) {
    if (c >= 'A' && c <= 'Z') {
        char ch = c - 32;
        return ch;
    }
    return c;
}

void countChar(const char* c, int& vowelCount, int& consonantCount) {
    char vowels[6] = {'a', 'e', 'i', 'o', 'u'};
    while (*c != '\0') {
        const char ch = to_lower(*c);
    for (int i = 0; i < 6; i++) {
        if (ch == vowels[i]) {
            vowelCount++;
        }
    }
        consonantCount++;
    }

}

int main() {
    int vowelCount, consonantCount;
    char s[100];
    int i = 0;
    char ch = '_';
    while (ch != '\n') {
        ch = getchar();
        s[i] = ch;
        i++;
    }
    s[i] = '\0';
    countChar(s,vowelCount,consonantCount);
    cout <<"vowels: "<<vowelCount<< endl;
    cout <<"consonants: "<<consonantCount<<endl;
    return 0;
}