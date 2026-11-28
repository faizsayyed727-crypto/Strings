// Printing the address of a string
#include<iostream>
#include<cstring>
// #include <stdio.h>
// #include <string.h>
using namespace std;
int main() {
    char str[] = "College Wallah";
    char* ptr = str;  // ptr now points to str[0]
    cout << (void*)&str[0] << endl;
    cout << (void*)str;
    // printf("%p\n", &str[0]);      //C
    // printf("%p", str);
    return 0;
}