//strcmp() – Compare Strings character by character
#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[] = "Hello World";
    char s2[] = "Hello";
    int result = strcmp(s1, s2);
    if(result == 0) cout << "Strings are Equal";
    else if(result < 0) cout << "String 1 is Smaller";
    else cout << "String 1 is Greater"; //result > 0
    return 0;
}