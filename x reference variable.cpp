/* alias for another variable.
int x = 10;
int& ref = x; // ref is a reference to x

Any operation on the reference variable is directly applied to the original variable.

ref = 20;  // Changes x to 20   */
#include <iostream>
using namespace std;

int main() {
    int a = 5;
    int& ref = a; // ref is a reference to a

    cout << "Original value: " << a << endl; // 5
    ref = 10; // Changes the value of a
    cout << "After modifying through reference: " << a << endl; // 10

    return 0;
}



//References are commonly used to avoid copying data (especially for large objects) and to allow functions to modify the caller's variables.

#include<iostream>
using namespace std;

void modifyValue(int& ref) {
    ref += 5;
}

int main() {
    int num = 10;
    modifyValue(num);
    cout << "Modified value: " << num << endl; // Output: 15
    return 0;
}



int x;          // Declare an integer variable x
int *p = &x;    // Declare a pointer p that holds the address of x
int &m = *p;    // Declare a reference m that refers to the value pointed to by p
//now m is alies of x