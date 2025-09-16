/*1] References:
Function Signature: int add(int &a, int &b)
Call: add(x, y)
Behavior: The function receives the actual variables (x and y).
Any modification to a and b within add would affect x and y directly. No need to use the dereference operator (*).   */

#include<iostream>
using namespace std;

int add(int &a, int &b)
{
    int c;
    // Print the value and address of the reference parameter 'a'
    cout << "Value of a: " << a << endl;
    cout << "Address of a: " << &a << endl;

    // Print the value and address of the reference parameter 'b'
    cout << "Value of b: " << b << endl;
    cout << "Address of b: " << &b << endl;

    // Perform the addition and store in 'c'
    c = a + b;
    a=99;
    b=70;

    return c;
}

int main()
{
    int x = 10, y = 20;

    // Print the addresses of the actual parameters 'x' and 'y'
    cout << "Address of x: " << &x << endl;
    cout << "Address of y: " << &y << endl;

    // Call the add function
    add(x, y);
    cout<<"x new= "<< x<<"   "<<"y new= "<<y;

    return 0;
}







/*2]  Pointers:

Function Signature: int add(int *a, int *b)
Call: add(&x, &y)
Behavior: The function receives the addresses of the variables (x and y). 
The function needs to use the dereference operator (*) to access or modify the values that the pointers point to.*/

#include<iostream>
using namespace std;

int add(int *a, int *b)
{
    int c;
    // Print the value and address of the pointer parameter 'a'
    cout << "Pointer a points to *a: " << *a << endl;
    cout << "Address of pointer a &a: " << &a << endl;
    cout << "Value of pointer a: " << a << endl;

    // Print the value and address of the pointer parameter 'b'
    cout << "Pointer b points to *b: " << *b << endl;
    cout << "Address of pointer &b : " << &b << endl;
    cout << "Value of pointer b: " << b << endl;

    // Perform the addition by dereferencing pointers
    c = *a + *b;
    cout << endl;

    // Modifying the values the pointers point to, not the pointers themselves
    *a = 99;
    *b = 1;
    cout << "Modified values inside add function: " << *a << ", " << *b << endl;
    
    return c;
}

int main()
{
    int x = 10, y = 20;

    // Print the addresses of the actual parameters 'x' and 'y'
    cout << "Address of x: " << &x << endl;
    cout << "Address of y: " << &y << endl;

    // Call the add function with addresses of x and y
    cout << "Sum inside add function: \n" << endl;
    add(&x, &y);

    // After function call, x and y will be modified
    cout << "Modified x: " << x << ", Modified y: " << y << endl;

    return 0;
}






#include <iostream>  
using namespace std;  
void swap(int &p, int &q); // function definition  
int main()  
{  
int a=9; // variable initialization  
int b=10; // variable initialization  
swap(a, b); // function calling  
cout << "value of a is :" <<a<< endl;  
cout << "value of b is :" <<b<< endl;  
return 0;  
}  
void swap(int &p, int &q) // function definition  
{  
int temp; // variable declaration  
temp=p;  
p=q;  
q=temp;  
}  


