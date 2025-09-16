/*
Exception handling in constructors and destructors requires special care because:
🔹 If a constructor fails, the object is not fully created, and the destructor won't be called.
🔹 If a destructor throws an exception, it can cause program termination if another exception is already active.
*/

/*
1️⃣ Exceptions in Constructors
If an exception is thrown inside a constructor, the object is not created.
✔️ This prevents the use of an invalid or incomplete object.
*/
#include <iostream>
using namespace std;

class Test {
public:
    Test() { 
        cout << "Constructor called!\n"; 
        throw runtime_error("Error in constructor!");  
    }
};

int main() {
    try {
        Test obj;  // Constructor throws an exception
    }
    catch (const exception &e) {
        cout << "Exception caught: " << e.what() << endl;
    }
    return 0;
}


/*
2️⃣ Exceptions in Destructors
🚨 Destructors should NOT throw exceptions!
✔️ If a destructor throws an exception during stack unwinding, the program terminates (std::terminate).
*/
class Test {
public:
    ~Test() {
        throw runtime_error("Destructor exception!");  
    }
};

int main() {
    try {
        Test obj;  
    }  
    catch (const exception &e) {  
        cout << "Exception caught: " << e.what() << endl;
    }
    return 0;
}



/*
3️⃣ Best Practices
🔹 For Constructors: ✔️ Handle exceptions inside the constructor and provide a fallback.
✔️ If a constructor fails, clean up resources before throwing.

🔹 For Destructors: ✔️ NEVER throw exceptions in destructors.
✔️ Instead, catch and log the exception inside the destructor.
✔️ Use try-catch in destructors to prevent termination.

✅ Safe Destructor Approach
cpp
Copy
Edit
class Test {
public:
    ~Test() {
        try {
            throw runtime_error("Destructor exception!");
        }
        catch (...) {
            cout << "Destructor caught its own exception!" << endl;
        }
    }
};
*/