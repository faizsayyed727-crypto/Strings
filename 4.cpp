//Printing a String Using While Loop
#include <iostream>
using namespace std;
int main() {
    char arr[] = "College Wallah is best channel for coders";
    //It Automatically Generates a NULL Character
    int i = 0;
    while(arr[i] != '\0') {
        cout << arr[i];
        i++;
    }
    return 0;
}