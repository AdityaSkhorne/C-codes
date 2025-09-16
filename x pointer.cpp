/*
datatype* pointer_name;  // Declaring a pointer
pointer_name = &variable; // Assigning the address of a variable


int x = 5;
int* p = &x;

*p = 20;      // Changing value at address
cout << x;   // Output: 20


~ A null pointer points to nothing (0 memory address).
~ Always initialize pointers to avoid accessing garbage memory.
int* p = nullptr;
if (p == nullptr) {
    cout << "Pointer is null!";
}


Operations on Pointers
______________________________________________________________________________
ptr + 1 --->	Moves to the next memory location (based on data type size)
ptr - 1 --->	Moves to the previous memory location
ptr++	--->    Moves to the next element in an array
ptr--	--->    Moves to the previous element

int arr[3] = {10, 20, 30};
int* p = arr;
cout << *p << endl;  // 10
p++;  // Move to next element
cout << *p << endl;  // 20



int a = 10;
int* p = &a;
int** q = &p;
cout << **q; // Output: 10



int* ptr = new int(10); // Allocate memory for an integer
cout << *ptr; // Output: 10
delete ptr; // Free allocated memory

*/
 
#include <iostream>
using namespace std;

int main()
{
    int a = 5;
    int *ptr1, **ptr2;

    ptr1 = &a;
    ptr2 = &ptr1;

    cout << "Addresses: \n";
    cout << "Address of a: " << &a << " & " << ptr1 << endl;
    cout << "Address of ptr1: " << &ptr1 << " & " << ptr2 << endl;
    cout << "Address of ptr2: " << &ptr2 << endl << endl;

    cout << "Values: \n";
    cout << "Value of a: " << a << " & " << *ptr1 << " & " << **ptr2 << endl;
    cout << "Value of ptr1: " << ptr1 << " & " << *ptr2 << endl;
    cout << "Value of ptr2: " << ptr2 << endl << endl;

    cout << "After incrementing value of 'a': \n";
    (*ptr1)++;  // Increments value at address of 'a' (safe)

    cout << "Addresses: \n";
    cout << "Address of a: " << &a << " & " << ptr1 << endl;
    cout << "Address of ptr1: " << &ptr1 << " & " << ptr2 << endl;
    cout << "Address of ptr2: " << &ptr2 << endl << endl;

    cout << "Values: \n";
    cout << "Value of a: " << a << " & " << *ptr1 << " & " << **ptr2 << endl;
    cout << "Value of ptr1: " << ptr1 << " & " << *ptr2 << endl;
    cout << "Value of ptr2: " << ptr2 << endl << endl;

    return 0;
}
