/* throw mechanism is used to raise exceptions, and there are three ways to use it:

Statement	       |  Description
-------------------|--------------------------------------------------
throw (exception); |  Throws an exception object explicitly.
throw exception;   |  Throws an existing variable/object.
throw;	           |  Re-throws the current exception in a catch block.

*/

// 1️⃣ throw (exception); (Throwing an Exception Object)
// This form explicitly throws an exception object. The object can be a built-in type, a class, or a pointer.
#include <iostream>
using namespace std;

void divide(int a, int b) {
    if (b == 0)
        throw runtime_error("Division by zero!");
    cout << "Result: " << a / b << endl;
}

int main() {
    try {
        divide(10, 0);
    }
    catch (const runtime_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }
    return 0;
}

// We use throw runtime_error("message") to throw an exception object.
// The catch block handles it using e.what().



// 2️⃣ throw exception; (Throwing an Object Without Parentheses)
// This is similar to the first method, but without parentheses. It works for variables.
 #include <iostream>
using namespace std;

int main() {
    try {
        int x = -1;
        if (x < 0) {
            string err = "Negative value error";
            throw err;  // No parentheses, just throwing the variable
        }
    }
    catch (string& e) {
        cout << "Caught exception: " << e << endl;
    }
    return 0;
}

// We throw an existing variable.
// The catch block must match the type (string&).



// 3️⃣ throw; (Re-throwing an Exception)
// Used inside a catch block to pass the same exception to another handler.
#include <iostream>
using namespace std;

void func() {
    try {
        throw runtime_error("Something went wrong");
    }
    catch (...) {
        cout << "Caught in func, rethrowing...\n";
        throw;  // Re-throws the same exception
    }
}

int main() {
    try {
        func();
    }
    catch (const runtime_error& e) {
        cout << "Caught again in main: " << e.what() << endl;
    }
    return 0;
}

// throw; inside a catch block re-throws the same exception to an outer handler.
// Useful in multi-level exception handling.