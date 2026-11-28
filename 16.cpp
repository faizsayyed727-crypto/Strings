#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[] = "College Wallah";
    // Deep Copy
    char* s2 = new char[strlen(s1) + 1];
    strcpy(s2, s1);
    s1[0] = 'M';
    cout << "s1 = " << s1 << endl;
    cout << "s2 = " << s2 << endl;
    delete[] s2;
    return 0;
}