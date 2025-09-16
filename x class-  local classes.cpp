/*
A local class in C++ is a class that is defined inside the scope of a function, a block, or a method. 
It is local to that scope, meaning it can only be used within the function or block where it is defined.
*/

#include <iostream>
using namespace std;

void demoFunction() {
    class LocalClass {  // Local class defined inside a function
        int x;

    public:
        void setValue(int val) { x = val; }
        int getValue() { return x; }
    };

    LocalClass obj;  // Object of the local class
    obj.setValue(42);
    cout << "Value: " << obj.getValue() << endl;
}

int main() {
    demoFunction();
    return 0;
}



/*
Scope:
A local class is only accessible within the function or block where it is defined.
It cannot be used outside that function or block.

Member Access:
A local class can access global variables.
It cannot directly access local variables of the enclosing function, unless those variables are declared static.

Restrictions:
It cannot have static data members.
It cannot use friend declarations.
It cannot access non-static variables or non-const variables of the enclosing function directly.

Usage:
Local classes are often used when you need a helper class that is only relevant within a specific function.
*/