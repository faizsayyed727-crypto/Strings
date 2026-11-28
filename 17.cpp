// 1.strlen() –> Returns Length of String (excluding the null character '\0').
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char str[20] = "Hello";
    cout << "Length = " << strlen(str);
    return 0;
}