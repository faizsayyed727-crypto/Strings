//Read a String with Spaces
#include<iostream>
#include<cstdio>
using namespace std;
int main() {
    char str[100];
    cout << "Enter your name: ";
    scanf("%99[^\n]", str);
    cout << str;
    return 0;
}