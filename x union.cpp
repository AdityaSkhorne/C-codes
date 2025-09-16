/*
A union is similar to a struct, but with a crucial difference: all members share the same memory location.
In this union:
i is an integer (int)
f is a floating-point number (float)
c is a character (char)
Only one member can hold a value at any given time because all members share the same memory space.
*/

#include <iostream>
using namespace std;

union Data {
    int i;
    float f;
    char c;
};

int main() {
    Data d;
    d.i = 10;
    cout << "Integer: " << d.i << endl;
    d.f = 3.14;  // Overwrites `d.i`
    cout << "Float: " << d.f << endl;
    d.c = 'A';   // Overwrites `d.f`
    cout << "Char: " << d.c << endl;
    return 0;
}
