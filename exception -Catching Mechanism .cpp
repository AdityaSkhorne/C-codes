/*
In C++, exceptions thrown using throw are caught using the catch block. The catch block handles exceptions of specific types
 and prevents program termination.

 1️⃣ Basic Syntax
try {
    // Code that might throw an exception
}
catch (type arg) {
    // Handle the exception
}

type → Specifies the type of exception to catch.
arg → Variable that holds the exception value (optional).


catch Statement	      |  Description
======================|=======================================
catch (int e)	      |  Catches integer exceptions.
catch (double e)      |	Catches floating-point exceptions.
catch (const char* e) |	Catches string exceptions.
catch (const Type& e) |	Catches objects by reference.
catch (...)	          |  Catches any exception.
*/

// 2️⃣ Catching Specific Exception Types
// Each catch block handles a specific type of exception.
#include <iostream>
using namespace std;

void test(int x) {
    if (x == 0) throw "Division by zero error";  // String exception
    if (x < 0) throw 404;  // Integer exception
    cout << "Valid input: " << x << endl;
}

int main() {
    try {
        test(0);  // Change to -5 or a valid number to see different behaviors
        test(-5);
    }
    catch (const char* e)           // Handles string exceptions.
    {  
        cout << "Caught exception: " << e << endl;
    }
    catch (int e)                    // Handles integer exceptions.
    {  
        cout << "Caught error code: " << e << endl;
    }
    return 0;
}



// 3️⃣ Catching All Exceptions (catch (...))
// Used as a generic catch block when the exception type is unknown.
#include <iostream>
using namespace std;

int main() {
    try {
        throw 3.14;  // Throwing a double
    }
    catch (int e) {
        cout << "Caught integer: " << e << endl;
    }
    catch (...)                     // catches any exception not explicitly handled.
    {
        cout << "Caught an unknown exception!" << endl;
    }
    return 0;
}




// 4️⃣ Catching by Reference (catch (const Type& e))
// Using references avoids unnecessary copies of exception objects.
#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    try {
        throw runtime_error("Runtime error occurred");
    }
    catch (const runtime_error& e) {  // Catching by reference
        cout << "Caught: " << e.what() << endl;
    }
    return 0;
}
// const runtime_error& e: Avoids copying.
// e.what(): Returns the error message.