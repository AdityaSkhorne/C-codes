// When a try block can throw multiple types of exceptions, we use multiple catch statements to handle them separately.
//  Each catch block is checked in order, and the first matching type is executed.

/*
Exception Thrown	       |  Catch Block Executed
===========================|============================================
throw "Error"	           |  catch (const char* e)
throw 404	               |  catch (int e)
throw 3.14	               |  catch (double e)
throw runtime_error("msg") |  catch (const runtime_error& e)
Unhandled Exception	       |  catch (...)
*/

// 1️⃣ Multiple catch Blocks for Different Types
#include <iostream>
using namespace std;

void test(int x) {
    if (x == 0) throw "Division by zero error";  // String exception
    if (x < 0) throw 404;  // Integer exception
    if (x > 100) throw 3.14;  // Double exception
    cout << "Valid input: " << x << endl;
}

int main() {
    try {
        test(150);  // Change to 0, -5, or any valid number
    }
    catch (const char* e) {  
        cout << "Caught string exception: " << e << endl;
    }
    catch (char c) {  
        cout << "Caught string exception C: " << c << endl;
    }
    catch (int e) {  
        cout << "Caught integer exception: " << e << endl;
    }
    catch (double e) {  
        cout << "Caught double exception: " << e << endl;
    }
    return 0;
}

// If test(0) is called → Catches const char* exception.
// If test(-5) is called → Catches int exception.
// If test(150) is called → Catches double exception.



// 2️⃣ Catching Exception Objects of Different Classes
#include <iostream>
#include <stdexcept>
using namespace std;

void test(int x) {
    if (x == 1) throw runtime_error("Runtime Error!");
    if (x == 2) throw logic_error("Logic Error!");
}

int main() {
    try {
        test(2);
    }
    catch (const runtime_error& e) {
        cout << "Caught: " << e.what() << endl;
    }
    catch (const logic_error& e) {
        cout << "Caught: " << e.what() << endl;
    }
    return 0;
}
// runtime_error and logic_error are different exception classes.
// The correct catch block is executed based on the thrown exception.




// 3️⃣ Using catch (...) as a Fallback
#include <iostream>
using namespace std;

int main() {
    try {
        throw 3.14;  // Throwing a double
    }
    catch (int e) {
        cout << "Caught integer: " << e << endl;
    }
    catch (...) {  
        cout << "Caught an unknown exception!" << endl;
    }
    return 0;
}
