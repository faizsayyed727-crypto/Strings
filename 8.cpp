// Reverse a String
#include <iostream>
using namespace std;
int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    int i = 0;
    // Find the length of string
    while(str[i] != '\0') {
        i++;
    }
    // Print in reverse order
    cout << "Reverse String: ";
    for(int j = i - 1; j >= 0; j--) {
        cout << str[j];
    }
    return 0;
}