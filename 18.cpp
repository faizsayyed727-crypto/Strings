// 2. Strcpy() – Copies the contents of string s2 into string s1.
#include<iostream>
#include<cstring>
using namespace std;
int main() {
    char s1[20];
    char s2[] = "Hello";
    strcpy(s1, s2);
    cout << "Copied String = " << s1;
    return 0;
}