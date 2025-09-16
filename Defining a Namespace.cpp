/*
A namespace in C++ is used to group related code and avoid naming conflicts.
 It is especially useful in large projects where multiple libraries might have functions, variables, or classes with the same name.

Syntax: 
 namespace myNamespace {
    int x = 10;   // Variable inside namespace
    void display() {
        cout << "Hello from myNamespace!" << endl;
    }
 }

*/

// Accessing Namespace Members
// There are three ways to access elements inside a namespace:

//1️⃣ Using the Scope Resolution Operator (::)
#include <iostream>
using namespace std;

namespace myNamespace {
    int x = 10;
    void display() {
        cout << "Hello from myNamespace!" << endl;
    }
}

int main() {
    cout << myNamespace::x << endl;  // Access variable
    myNamespace::display();          // Call function
    return 0;
}



// 2️⃣ Using using Directive (Brings All Members)
using namespace myNamespace;

int main() {
    cout << x << endl;  // No need for myNamespace::
    display();
    return 0;
}
//Downside: If multiple namespaces have the same function name, it can cause conflicts.



//3️⃣ Using using Declaration (Brings a Specific Member)
using myNamespace::display;

int main() {
    display(); // No need for myNamespace::
    return 0;
}
//💡 Better than using namespace because it avoids conflicts.



// Nested Namespaces
namespace A {
    namespace B {
        int value = 42;
    }
}

int main() {
    cout << A::B::value << endl;
}




#include <iostream>

// 1️⃣ Defining a namespace
namespace myNamespace {
    int x = 10;  // Variable inside namespace

    void display() {
        std::cout << "Hello from myNamespace!" << std::endl;
    }

    // 2️⃣ Nested namespace
    namespace nestedNamespace {
        int y = 20;

        void nestedDisplay() {
            std::cout << "Hello from nestedNamespace!" << std::endl;
        }
    }
}

// 3️⃣ Using alias for nested namespace
namespace aliasNS = myNamespace::nestedNamespace;

int main() {
    // 4️⃣ Accessing namespace members using scope resolution (::)
    std::cout << "Value of x: " << myNamespace::x << std::endl;
    myNamespace::display();

    // 5️⃣ Accessing nested namespace
    std::cout << "Value of y: " << myNamespace::nestedNamespace::y << std::endl;
    myNamespace::nestedNamespace::nestedDisplay();

    // 6️⃣ Using namespace alias
    std::cout << "Accessing using alias: " << aliasNS::y << std::endl;
    aliasNS::nestedDisplay();

    // 7️⃣ Using declaration (brings a specific member)
    using myNamespace::display;
    display();  // Now we can call it without myNamespace::

    // 8️⃣ Using directive (brings all members)
    using namespace myNamespace;
    std::cout << "Accessing x directly: " << x << std::endl;  // No need for myNamespace::
    
    return 0;
}
