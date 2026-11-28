//Getting a String
#include<iostream>
#include<string>
using namespace std;
int main() {
    string str;
    cout << "Enter your name: ";
    getline(cin, str);
    cout << "Your name is: ";
    cout << str;
    return 0;
}