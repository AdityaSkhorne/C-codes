// In C++, you can specify exceptions that a function might throw using the throw keyword in the function declaration.
//  This is called Exception Specification.

/* syntax:
return_type function_name(parameters) throw(exception_list);
{
    ........
    ........ Function body
    ........
}
🔹 exception_list is a comma-separated list of exception types the function might throw.
🔹 If a function does not specify an exception, it can throw any exception.
*/

// 2️⃣ Example: Specifying Exceptions in a Function
#include <iostream>
using namespace std;

void testFunction(int num) throw(int, char) {  // Specifies that it may throw int or char
    if (num == 1) throw 100;     // Throwing an int
    if (num == 2) throw 'A';     // Throwing a char
}

int main() {
    try {
        testFunction(1);
    }
    catch (int e) { cout << "Caught int exception: " << e << endl; }
    catch (char e) { cout << "Caught char exception: " << e << endl; }

    return 0;
}
     // ✔️ Since testFunction(1) throws an int, it is caught by the catch(int e) block.



/*
3️⃣ throw() (Empty Exception List)
If you specify throw() with empty parentheses, it means the function will NOT throw any exceptions.

void safeFunction() throw() {  // This function promises not to throw exceptions
    cout << "No exception will be thrown here!" << endl;
}
*/

/*
4️⃣ noexcept (Modern Exception Specification)
C++11 introduced noexcept as a better alternative to throw().

void safeFunction() noexcept {  // This function will NOT throw exceptions
    cout << "This function is marked as noexcept" << endl;
}

✅ Advantages of noexcept:
✔️ Allows compiler optimizations.
✔️ Safer than throw() (which is deprecated in modern C++).
*/

/*
5️⃣ Can I Specify a Custom Exception Class?
Yes! You can specify that a function only throws a custom exception.

class MyException {};

void riskyFunction() throw(MyException) {
    throw MyException();  // Allowed because we specified MyException
}

🚨 If this function throws an exception NOT listed, the program will terminate.
*/

/*
6️⃣ Why Is Exception Specification Rarely Used?
❌ C++11 and later discourage exception specifications (except noexcept) because:
🔹 throw(exception_list) does not enforce strict checking.
🔹 It causes runtime errors instead of compile-time errors.
🔹 noexcept is faster and safer.
*/