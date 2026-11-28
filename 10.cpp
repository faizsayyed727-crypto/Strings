// Reverse a String Using For Loop and Temp
#include <iostream>
using namespace std;
int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);
    int size = 0;
    // Calculate size of string
    while(str[size] != '\0') {
        size++;
    }
    // Reverse using for loop
    for(int i = 0, j = size - 1; i < j; i++, j--) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    cout << "Reverse String: " << str;
    return 0;
}