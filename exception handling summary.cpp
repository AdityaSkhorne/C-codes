/*
## 📌 What is Exception Handling?
✅ Exception Handling is a mechanism to handle runtime errors in a controlled way, preventing the program from crashing unexpectedly.

### 💡 Example Without Exception Handling (Program Crashes)
*/
#include <iostream>

int main() {
    int a = 10, b = 0;
    int result = a / b;  // ❌ ERROR: Division by zero
    std::cout << "Result: " << result << std::endl;
    return 0;
}
   // 🛑 This will crash because division by zero is undefined.

/*
## 📌 Exception Handling Mechanism in C++
C++ provides three keywords for exception handling:

| Keyword| Purpose |
|------------|------------|
| throw    | Used to throw an exception |
| try      | A block where you write code that might cause an exception |
| catch    | A block that catches and handles exceptions |
*/

// ✅ Example: Exception Handling (Prevents Crash)
#include <iostream>

int main() {
    int a = 10, b = 0;

    try {
        if (b == 0) throw "Division by zero error!";  // Throw an exception
        int result = a / b;  // This won't execute if an exception is thrown
        std::cout << "Result: " << result << std::endl;
    }
    catch (const char* msg) {  // Catch the exception
        std::cout << "Exception: " << msg << std::endl;
    }

    return 0;
}
/*
✅ Output:

Exception: Division by zero error!

🔹 Here’s what happens step-by-step:
1. The try block contains code that might cause an error.
2. If b == 0, we throw an error message.
3. The catch block catches the error and handles it.
*/

/*
## 📌 Throwing Exceptions (throw)
There are three ways to throw an exception:

### 1️⃣ throw value;

throw 100;       // Throws an integer
throw "Error!";  // Throws a string
throw 3.14;      // Throws a float

✔️ The thrown value can be any data type.
*/


// 2️⃣ throw(exception) with objects
#include <iostream>
#include <stdexcept>  // Required for standard exceptions

int main() {
    try {
        throw std::runtime_error("Runtime error occurred!");
    }
    catch (const std::exception& e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    return 0;
}
/*
✅ Output:

Exception: Runtime error occurred!

✔️ Here, std::runtime_error is a built-in exception class in C++.
*/


// 3️⃣ throw; (Re-throwing an Exception)
// Used inside a catch block to rethrow the same exception.
#include <iostream>

void test() {
    try {
        throw "Something went wrong!";
    }
    catch (...) {
        std::cout << "Handling inside function, rethrowing...\n";
        throw;  // Rethrowing the exception
    }
}

int main() {
    try {
        test();
    }
    catch (const char* msg) {
        std::cout << "Caught in main: " << msg << std::endl;
    }
}
/*
✅ Output:

Handling inside function, rethrowing...
Caught in main: Something went wrong!

✔️ throw; is useful when a function catches an exception but doesn’t handle it fully.
*/


// 📌 Multiple catch Blocks
// 🔹 You can catch different types of exceptions separately.
#include <iostream>

int main() {
    try {
        throw 3.14;  // Throwing a double
    }
    catch (int x) {
        std::cout << "Caught an integer: " << x << std::endl;
    }
    catch (double y) {
        std::cout << "Caught a double: " << y << std::endl;
    }
    catch (const char* msg) {
        std::cout << "Caught a string: " << msg << std::endl;
    }
    return 0;
}
/*
✅ Output:

Caught a double: 3.14

✔️ The first matching catch block executes.
*/


// 📌 Catch-All (catch(...))
// 🔹 To catch any type of exception (unknown or unexpected errors), use catch(...).
#include <iostream>

int main() {
    try {
        throw "Unknown Error!";
    }
    catch (...) {
        std::cout << "Caught an unknown exception!" << std::endl;
    }
    return 0;
}
/*
✅ Output:

Caught an unknown exception!

✔️ Useful when you don’t know what kind of exception might occur.
*/



/*
## 📌 When Should You Use Exception Handling?
✅ Good use cases:
- Handling file I/O errors (e.g., file not found)
- Network failures (e.g., connection lost)
- Memory allocation failures (new fails)
- Dividing by zero or invalid inputs

🚫 Bad use cases:
- Inside every function (it makes code complex)
- Instead of simple if-else checks

---

### 🔥 Summary
| Concept | Example |
|-------------|------------|
| throw     | throw 100; |
| try-catch | try { throw "error"; } catch (const char* msg) { } |
| Multiple catch | catch (int) { } catch (double) { } |
| Catch-All   | catch (...) { } |
| Rethrowing  | catch (...) { throw; } |

*/