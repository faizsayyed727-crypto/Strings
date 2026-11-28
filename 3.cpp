//NULL CHARACTER
#include <iostream>
using namespace std;
int main() {
    char arr[] = {'H', 'e', 'l', 'l', 'o', '\0'};
    char brr[] = {'J', 'e', 'l', 'l', 'y', '!'};
    int i = 0;
    char ch = '\0';
    int x = (int)ch;
    cout << x;
    cout << endl;
    while(arr[i] != '\0') {
        cout << arr[i] << " ";
        i++;
    }
    while(brr[i] != '!') {
        cout << brr[i] << " ";
        i++;
    }
    return 0;
}