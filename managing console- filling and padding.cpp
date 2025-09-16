/*
The fill() function is used to set the character that fills the unused width in an output field.
   It is useful for padding output to make it more readable or aligned.

Syntax:
        cout.fill(char ch);
       ch → The character to be used as a filler. 
*/
#include <iostream>
using namespace std;

int main() {
    int num = 42;

    cout << "Default padding:" << endl;
    cout.width(10);
    cout << num << endl;

    cout << "\nPadding with '*':" << endl;
    cout.fill('*');
    cout.width(10);
    cout << num << endl;

    cout << "\nPadding with '0':" << endl;
    cout.fill('0');
    cout.width(10);
    cout << num << endl;

    return 0;
}
