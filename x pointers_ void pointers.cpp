/*
1️⃣ What is a Void Pointer?
A void pointer (void*) is a special type of pointer that can hold the address of any data type.
 However, since it doesn't have a specific type, you cannot dereference it directly.

2️⃣ Why Use Void Pointers?
Used in generic functions (e.g., memory management).
Allows type flexibility (stores any type of address).
Used in dynamic memory allocation (malloc, calloc in C).

3️⃣ Declaring & Assigning a Void Pointer
int a = 10;
float b = 5.5;
void* ptr;                         // Void pointer
ptr = &a;                         // Storing address of int
cout << *(int*)ptr << endl;      // Typecast before dereferencing
ptr = &b;                       // Storing address of float
cout << *(float*)ptr << endl;  // Typecast before dereferencing

Note: Void pointer can be assigned any type of address, not just integers or floats.

4️⃣ Rules for Void Pointers
Cannot be dereferenced directly. You must typecast it before using.
Cannot perform pointer arithmetic (ptr++ is invalid).


void printValue(void* ptr, char type) {
    if (type == 'i')
        cout << *(int*)ptr << endl;  // Typecast to int*
    else if (type == 'f')
        cout << *(float*)ptr << endl;  // Typecast to float*
}
int x = 42;
float y = 3.14;
printValue(&x, 'i');       // Output: 42
printValue(&y, 'f');      // Output: 3.14


*/


#include <iostream>
using namespace std;

int main() {
    int a = 42;
    float b = 3.14;
    char c = 'X';

    void* ptr; // Void pointer declaration

    // Storing address of an integer
    ptr = &a;
    cout << "Value of a: " << *(static_cast<int*>(ptr)) << endl;

    // Storing address of a float
    ptr = &b;
    cout << "Value of b: " << *(static_cast<float*>(ptr)) << endl;

    // Storing address of a character
    ptr = &c;
    cout << "Value of c: " << *(static_cast<char*>(ptr)) << endl;

    return 0;
}
