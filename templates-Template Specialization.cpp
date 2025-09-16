/*
The syntax template <> is used for explicit specialization of a function or class template. 
This means that instead of using the generic template, we define a specific implementation for a particular data type.

How Does template <> Work?
When we define a function or class template, it is designed to work with any data type. However, sometimes we need a different behavior for a specific type.
 This is where explicit specialization comes in.

 syntax
// Generic Template
template <typename T>
void functionName(T param) {
    // Generic implementation
}

// Explicit Specialization for `int`
template <>
void functionName<int>(int param) {
    // Specialized implementation for `int`
}

When to Use template <>?
✅ When certain data types need a different behavior than the generic template.
✅ When optimizing for performance (e.g., specialized implementations for int).
✅ When handling special cases in template programming.

*/

// Function Template Specialization
#include <iostream>
using namespace std;

template <typename T>
void display(T value) {
    cout << "Generic Template: " << value << endl;
}

// Explicit Specialization for `int`
template <>
void display<int>(int value) {
    cout << "Specialized for int: " << value << endl;
}

int main() {
    display(10);      // Calls the specialized version (int)
    display(3.14);    // Calls the generic template (double)
    display("Hello"); // Calls the generic template (string)
    return 0;
}





// Class Template Specialization
#include <iostream>
using namespace std;

template <typename T>
class Box {
public:
    Box(T value) { cout << "Generic Box: " << value << endl; }
};

// Explicit Specialization for `char`
template <>
class Box<char> {
public:
    Box(char value) { cout << "Specialized Box for char: " << value << endl; }
};

int main() {
    Box<int> obj1(100);   // Uses generic template
    Box<double> obj2(3.14); // Uses generic template
    Box<char> obj3('A');  // Uses specialized template
    return 0;
}
