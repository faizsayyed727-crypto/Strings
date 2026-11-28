// Printing a String using Pointer
#include <iostream>
using namespace std;
int main() {
    char str[] = "College Wallah";
    char* ptr = str;  // ptr points to str[0]
    int i = 0;
    while(*ptr != '\0') {
        cout << *ptr;
        ptr++;
        i++;
    }
    return 0;
}