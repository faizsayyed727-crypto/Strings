// 3.Strcat() – Joins string s2 with string s1 and stores the result in s1.
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[30] = "Hello ";
    char s2[] = "World";
    strcat(s1, s2);
    cout << "Concatenated String = " << s1;
    return 0;
}