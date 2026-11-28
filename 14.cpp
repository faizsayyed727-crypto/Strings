// Modifying a String using Pointer
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char str[] = "College Wallah";
    // char* ptr = str;
    // ptr = "Physics Wallah";
    char* p = str;
    *p = 'P';
    cout << str;
    return 0;
}