/*
A pointer to a function is a pointer that stores the address of a function instead of a variable.
  It allows calling functions dynamically and is useful in cases like callbacks, function tables, and dynamic function selection.

  syntax:
    return_type (*pointer_name)(parameter_list);

*/

#include <iostream>
using namespace std;

// Function that takes two integers and returns their sum
int add(int a, int b) {
    return a + b;
}

int main() {
    // Declaring a function pointer
    int (*func_ptr)(int, int);

    // Assigning the address of function 'add' to the pointer
    func_ptr = add;

    // Calling the function using the pointer
    cout << "Sum: " << func_ptr(5, 10) << endl; // Output: 15

    return 0;
}




#include <iostream>
using namespace std;

// Function that performs an operation on two numbers
int operation(int x, int y, int (*func)(int, int)) {
    return func(x, y);
}

// Functions for addition and multiplication
int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main() {
    cout << "Addition: " << operation(5, 3, add) << endl;        // Output: 8
    cout << "Multiplication: " << operation(5, 3, multiply) << endl; // Output: 15
    return 0;
}





// Example 3: Array of Function Pointers
// You can store multiple function addresses in an array.
#include <iostream>
using namespace std;

// Some sample functions
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main() {
    // Array of function pointers
    int (*operations[3])(int, int) = {add, sub, mul};

    cout << "Addition: " << operations[0](5, 2) << endl;  // Output: 7
    cout << "Subtraction: " << operations[1](5, 2) << endl;  // Output: 3
    cout << "Multiplication: " << operations[2](5, 2) << endl; // Output: 10
    return 0;
}





// Example 4: Function Pointer with typedef
// To improve readability, we can use typedef or using.
#include <iostream>
using namespace std;

typedef int (*func_ptr)(int, int); // Define a function pointer type

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main() {
    func_ptr ptr; // Function pointer of type 'func_ptr'
    ptr = add;
    cout << "Sum: " << ptr(10, 5) << endl; // Output: 15

    ptr = multiply;
    cout << "Product: " << ptr(10, 5) << endl; // Output: 50

    return 0;
}




// Example 5: Function Pointer in a Class
// Function pointers can be used inside a class for callbacks.
#include <iostream>
using namespace std;

class Math {
public:
    static int add(int a, int b) { return a + b; }
    static int multiply(int a, int b) { return a * b; }
};

int main() {
    // Function pointer inside a class
    int (*func)(int, int);
    
    func = Math::add;
    cout << "Sum: " << func(7, 3) << endl; // Output: 10
    
    func = Math::multiply;
    cout << "Product: " << func(7, 3) << endl; // Output: 21

    return 0;
}
