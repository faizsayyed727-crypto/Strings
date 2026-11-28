// Reverse a String Using Swap and while loop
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
    // Reverse the string using temp
    int i = 0;
    int j = size - 1;
    while(i < j) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    cout << "Reverse String: " << str;
    return 0;
}