/*
Operator overloading allows you to define custom behavior for operators (like +, -, *, etc.) for user-defined types.
 However, when exceptions occur in overloaded operators, handling them properly is crucial to avoid unexpected behavior.
*/

/*
1️⃣ Throwing Exceptions in Overloaded Operators
You can throw exceptions inside overloaded operators if an operation is invalid or causes an error.
🚀 Example: Overloaded / Operator Throwing an Exception
*/
#include <iostream>
#include <stdexcept>
using namespace std;

class Number {
    int value;
public:
    Number(int v) : value(v) {}

    // Overloading the division operator
    Number operator/(const Number &other) {
        if (other.value == 0) {
            throw runtime_error("Division by zero error!");
        }
        return Number(value / other.value);
    }

    void display() { cout << "Value: " << value << endl; }
};

int main() {
    try {
        Number n1(10), n2(0);
        Number result = n1 / n2;  // Throws exception
        result.display();
    }
    catch (const exception &e) {
        cout << "Exception caught: " << e.what() << endl;
    }
    return 0;
}


/*
2️⃣ Exception Handling in Overloaded new and delete Operators
The new and delete operators can also be overloaded, and exceptions can be thrown in case of memory allocation failure.
🚀 Example: Overloading new to Throw an Exception
*/
#include <iostream>
#include <new>
using namespace std;

class Test {
public:
    void* operator new(size_t size) {
        cout << "Overloaded new operator called!\n";
        void* ptr = malloc(size);
        if (!ptr) throw bad_alloc();
        return ptr;
    }

    void operator delete(void* ptr) {
        cout << "Overloaded delete operator called!\n";
        free(ptr);
    }
};

int main() {
    try {
        Test* t = new Test();  // Calls overloaded new
        delete t;  // Calls overloaded delete
    }
    catch (const exception &e) {
        cout << "Exception caught: " << e.what() << endl;
    }
    return 0;
}



/*
3️⃣ noexcept in Operator Overloading
Using noexcept ensures that an operator does not throw exceptions, allowing better optimizations.
🚀 Example: Marking an Operator as noexcept
✔️ Why noexcept?
Helps compiler optimize the code.
Avoids unexpected exception propagation.
*/
class Test {
public:
    void* operator new(size_t size) noexcept {
        cout << "Noexcept new operator called!\n";
        return malloc(size);
    }
};
