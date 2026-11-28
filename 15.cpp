#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char s1[] = "College Wallah";
    // Shallow Copy
    char* s2 = s1;
    s1[0] = 'M';
    cout << "s1 = " << s1 << endl;
    cout << "s2 = " << s2 << endl;
    return 0;
}