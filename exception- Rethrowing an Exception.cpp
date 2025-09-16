// Rethrowing an exception means throwing an exception again after it has been caught.
// This is useful when an exception needs to be handled at multiple levels of a program.
/*
Concept	               | Explanation
=======================|============================================================================================================
throw;	               | Rethrows the same exception from the catch block.
throw exception;	   | Throws a new exception inside a catch block.
Why use rethrowing?	   | Allows a lower-level function to catch an error but pass it to a higher level for better handling.
Catching class objects | You can rethrow objects of custom exception classes to store error details.
*/
/*
1️⃣ Why Rethrow an Exception?
🔹 Sometimes, a function catches an exception but cannot completely handle it.
🔹 In such cases, the function can rethrow the exception to be handled at a higher level.

Example Scenario:
Imagine a low-level function that encounters an error. It catches the error but cannot fix it, so it rethows it for the main function to handle.


2️⃣ Syntax for Rethrowing an Exception
There are two ways to rethrow an exception: 1️⃣ Using throw; (without an argument)
                                            2️⃣ Using throw exception; (with an argument)


6️⃣ When to Use Rethrowing?
✔️ When a function cannot fully handle an exception and wants the caller to deal with it.
✔️ When an error needs to be logged at multiple levels before handling it completely.                                            
*/

//3️⃣ Example: Rethrowing an Exception in a Function
#include <iostream>
using namespace std;

void level1() {
    try {
        throw "Error in level1";  // Throwing an exception
    }
    catch (const char* msg) {
        cout << "Caught in level1: " << msg << endl;
        throw;  // Rethrow the same exception
    }
}

int main() {
    try {
        level1();
    }
    catch (const char* msg) {
        cout << "Caught in main: " << msg << endl;
    }
    return 0;
}



//4️⃣ Example: Rethrowing a Custom Exception (Class-Based)
#include <iostream>
using namespace std;

class MyException {
public:
    string message;
    MyException(string msg) { message = msg; }
};

void level1() {
    try {
        throw MyException("Custom Error in level1");
    }
    catch (MyException& e) {
        cout << "Caught in level1: " << e.message << endl;
        throw;  // Rethrow the same exception
    }
}

int main() {
    try {
        level1();
    }
    catch (MyException& e) {
        cout << "Caught in main: " << e.message << endl;
    }
    return 0;
}

