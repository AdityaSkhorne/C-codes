/*
we use catch (...) to handle all exceptions, regardless of their type. This is useful when:
 1. We don’t know what kind of exception might be thrown.
 2. We want to avoid program termination due to unhandled exceptions.
 3. We need a generic fallback in an exception-handling block.

 1️⃣ Basic Syntax
try {
    // Code that might throw exceptions
}
catch (...) {
    // Handle any exception
}

Use Case	                      | Code
==================================|==================================
Catch all exceptions	          | catch (...) {}
Handle known + unknown exceptions |	Multiple catch + catch (...)
Rethrow exception after catching  |	throw; inside catch (...)
*/

// 2️⃣ Example: Catching All Exceptions
#include <iostream>
using namespace std;

void test(int x) {
    if (x == 0) throw "Division by zero error";  // String exception
    if (x < 0) throw 404;  // Integer exception
    if (x > 100) throw 3.14;  // Double exception
}

int main() {
    try {
        test(150);  // Change value to test different cases
    }
    catch (const char* e) {  
        cout << "Caught string exception: " << e << endl;
    }
    catch (int e) {  
        cout << "Caught integer exception: " << e << endl;
    }
    catch (...) {  
        cout << "Caught an unknown exception!" << endl;
    }
    return 0;
}
// If test(0) → Catches "Division by zero error" (string).
// If test(-5) → Catches 404 (integer).
// If test(150) → No specific catch, so it falls to catch (...)`



// 3️⃣ Example: Using catch (...) Without Handling Specific Exceptions
#include <iostream>
using namespace std;

int main() {
    try {
        throw 3.14;  // Throwing an unknown exception type
    }
    catch (...) {  
        cout << "Caught an unknown exception!" << endl;
    }
    return 0;
}
  //  Here, the catch (...) block handles all exceptions without checking types.




// 4️⃣ Example: Rethrowing Exception After Catching (throw;)
// If we catch an exception using catch (...), we can rethrow it using throw;.  
#include <iostream>
using namespace std;

void test() {
    try {
        throw "Some error occurred!";
    }
    catch (...) {
        cout << "Caught an exception, rethrowing it!" << endl;
        throw;  // Rethrow the same exception
    }
}

int main() {
    try {
        test();
    }
    catch (...) {
        cout << "Caught rethrown exception in main!" << endl;
    }
    return 0;
}
    // The catch (...) inside test() catches the exception and rethrows it.
    // The catch (...) in main() catches the rethrown exception.