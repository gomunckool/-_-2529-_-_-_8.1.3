#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

int CountC(char* s) {
    int k = 0;
    char* t = s;
    while (t = strstr(t, "abc")) {
        k++;
        t += 3;
    }
    return k;
}

char* ChangeC(char* s) {
    char* t = new char[strlen(s) + 1];
    char* p;
    int pos1 = 0, pos2 = 0;
    *t = 0;
    while (p = strstr(s + pos1, "abc")) {
        pos2 = p - s; 
        strncat(t, s + pos1, pos2 - pos1);
        strcat(t, "**");
        pos1 = pos2 + 3;
    }
    strcat(t, s + pos1);
    strcpy(s, t);
    return t;
}

int main() {
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);
    cout << "String contained " << CountC(str) << " groups of 'abc'" << endl;
    char* dest = ChangeC(str);
    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;
    return 0;
}
